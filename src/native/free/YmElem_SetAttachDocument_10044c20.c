/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10044c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_SetAttachDocument_10044c20.h"
#include "YmGenerater_YmGenerater_AddAttachElem_10048190.h"

void YmElem_SetAttachDocument(unsigned char *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
uint32_t t1;
    uint32_t t2;
    ;

    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    t2 = xi_ld32(XI_PTR(unsigned char *, t1) + (20));
    xi_st32(self + (256), (uint32_t)(t2));
    *out_edx = t2;
    YmGenerater_YmGenerater_AddAttachElem(t1, t2, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
}
