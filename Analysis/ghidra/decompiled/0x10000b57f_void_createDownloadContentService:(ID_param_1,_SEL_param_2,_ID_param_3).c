// ============================================================================
// Function : createDownloadContentService:
// Address  : 0x10000b57f
// Signature: void createDownloadContentService:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_retain@0x10001737e, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_msgSend@0x100038248, _objc_release@0x100017378, _NSTemporaryDirectory@0x1000172ac
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void AppDelegate::createDownloadContentService_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar2 = _objc_retain(param_3);
  puVar1 = PTR__objc_msgSend_100026130;
  uVar3 = (*(code *)PTR__objc_msgSend_100026130)(param_3,"lastPathComponent");
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar3);
  uVar3 = _NSTemporaryDirectory();
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar3);
  uVar3 = (*(code *)puVar1)(uVar5,"stringByAppendingPathComponent:",uVar4);
  uVar6 = _objc_retainAutoreleasedReturnValue(uVar3);
  uVar3 = *(undefined8 *)(param_1 + tempFilePath);
  *(undefined8 *)(param_1 + tempFilePath) = uVar6;
  _objc_release(uVar3);
  _objc_release(uVar5);
  uVar3 = (*(code *)puVar1)(&_OBJC_CLASS___NSURLDownload,"alloc");
  uVar5 = (*(code *)puVar1)(&_OBJC_CLASS___NSURLRequest,"requestWithURL:",uVar2);
  _objc_release(uVar2);
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar5);
  uVar3 = (*(code *)puVar1)(uVar3,"initWithRequest:delegate:",uVar2,param_1);
  _objc_release(uVar2);
  (*(code *)puVar1)(uVar3,"setDeletesFileUponFailure:",1);
  (*(code *)puVar1)(uVar3,"setDestination:allowOverwrite:",*(undefined8 *)(param_1 + tempFilePath),1
                   );
  _objc_release(uVar3);
  _objc_release(uVar4);
  return;
}

