/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a21b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqShadowVolumeDraw_ContainsInAnyEntry_102a21b0.h"
#include "SqShadowVolumeDraw_ContainsInt_102a2180.h"

uint32_t SqShadowVolumeDraw_ContainsInAnyEntry(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) <= 0) goto L_102a21e1;
    ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    esi = 0u;
    edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
L_102a21c8: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (SqShadowVolumeDraw_ContainsInt(edi, arg2, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 != 0u) goto L_102a21e8;
    ecx = t2;
    edx = t3;
    if ((int32_t)(esi + 1u) < (int32_t)ebx)
    {
        esi = esi + 1u;
        edi = edi + 0x90u;
        goto L_102a21c8;
    }
L_102a21e1: ;
    return 0u;
L_102a21e8: ;
    return 1u;
    return 0u;
}
