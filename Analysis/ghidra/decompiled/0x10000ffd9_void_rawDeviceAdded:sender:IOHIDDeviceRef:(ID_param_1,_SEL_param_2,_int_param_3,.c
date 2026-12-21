// ============================================================================
// Function : rawDeviceAdded:sender:IOHIDDeviceRef:
// Address  : 0x10000ffd9
// Signature: void rawDeviceAdded:sender:IOHIDDeviceRef:(ID param_1, SEL param_2, int param_3, void * param_4, __IOHIDDevice * param_5)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x24 bytes */

void CpxSyncDevices::rawDeviceAdded_sender_IOHIDDeviceRef_
               (ID param_1,SEL param_2,int param_3,void *param_4,__IOHIDDevice *param_5)

{
  undefined *puVar1;
  
  puVar1 = PTR__objc_msgSend_100026130;
  (*(code *)PTR__objc_msgSend_100026130)
            (&objc::class_t::CpxLogger,"traceVerbose:",&cf_CompexDeviceFound);
  (*(code *)puVar1)(&_OBJC_CLASS___NSThread,"detachNewThreadSelector:toTarget:withObject:",
                    "initNewDeviceAsync:",param_1,param_5);
  return;
}

