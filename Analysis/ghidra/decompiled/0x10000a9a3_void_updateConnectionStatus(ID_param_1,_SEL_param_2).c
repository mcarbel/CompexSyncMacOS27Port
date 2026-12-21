// ============================================================================
// Function : updateConnectionStatus
// Address  : 0x10000a9a3
// Signature: void updateConnectionStatus(ID param_1, SEL param_2)
// Callees  : _objc_release@0x100017378, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void AppDelegate::updateConnectionStatus(ID param_1,SEL param_2)

{
  undefined *puVar1;
  char cVar2;
  short sVar3;
  long lVar4;
  undefined8 uVar5;
  
  cVar2 = *(char *)(param_1 + syncStatus);
  if (cVar2 == '\x03') {
    uVar5 = 8;
  }
  else if (cVar2 == '\x02') {
    uVar5 = 7;
  }
  else if (cVar2 == '\x01') {
    uVar5 = 6;
  }
  else {
    uVar5 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"currentDevice");
    lVar4 = _objc_retainAutoreleasedReturnValue(uVar5);
    _objc_release(lVar4);
    puVar1 = PTR__objc_msgSend_100026130;
    if (lVar4 == 0) {
      uVar5 = 1;
    }
    else {
      uVar5 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"currentDevice");
      uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
      sVar3 = (*(code *)puVar1)(uVar5,"deviceStatus");
      if (sVar3 == 0) {
        _objc_release(uVar5);
      }
      else {
        cVar2 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"internetConnection");
        _objc_release(uVar5);
        if (cVar2 != '\0') {
          uVar5 = (*(code *)puVar1)(param_1,"currentDevice");
          uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
          sVar3 = (*(code *)puVar1)(uVar5,"deviceStatus");
          _objc_release(uVar5);
          if (sVar3 == 1) {
            uVar5 = 2;
          }
          else {
            uVar5 = (*(code *)puVar1)(param_1,"currentDevice");
            uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
            cVar2 = (*(code *)puVar1)(uVar5,"isPaired");
            if ((cVar2 == '\0') && (*(long *)(param_1 + loginwindow) != 0)) {
              cVar2 = (*(code *)PTR__objc_msgSend_100026130)
                                (*(long *)(param_1 + loginwindow),"isOpen");
              _objc_release(uVar5);
              if (cVar2 != '\0') {
                uVar5 = 9;
                goto LAB_10000aae7;
              }
            }
            else {
              _objc_release(uVar5);
            }
            uVar5 = (*(code *)puVar1)(param_1,"currentDevice");
            uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
            cVar2 = (*(code *)puVar1)(uVar5,"isPaired");
            _objc_release(uVar5);
            if (cVar2 == '\0') {
              uVar5 = 4;
            }
            else {
              uVar5 = 5;
            }
          }
          goto LAB_10000aae7;
        }
      }
      uVar5 = 3;
    }
  }
LAB_10000aae7:
  (*(code *)PTR__objc_msgSend_100026130)(param_1,"setConnectionStatus:",uVar5);
  return;
}

