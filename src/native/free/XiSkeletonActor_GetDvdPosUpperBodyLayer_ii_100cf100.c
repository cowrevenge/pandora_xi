/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cf100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_GetDvdPosUpperBodyLayer_ii_100cf100.h"
#include "XiActor_GetGameStatus_10084390.h"

uint32_t XiSkeletonActor_GetDvdPosUpperBodyLayer_ii(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    eax = in_eax;
    edx = in_edx;
    edi = 0u;
L_100cf106: ;
    if (xi_ld16(self + (178)) != 0u) goto L_100cf141;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t2 = machine_edx;
    if (t1 != 1u)
    {
        eax = t1;
        edx = t2;
        goto L_100cf141;
    }
    edx = t2;
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t3 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (800))))((uint32_t)(uintptr_t)(self)));
    t5 = machine_edx;
    if ((uint16_t)t4 == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_100cf141;
    }
    edx = t5;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100d6240u)(edi);
    t7 = machine_edx;
    if ((uint8_t)t6 != 0u)
    {
        eax = t6;
        edx = t7;
        goto L_100cf141;
    }
    eax = t6;
    edx = t7;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t8 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100d5fe0u)(edi);
    t9 = machine_edx;
    eax = t8;
    edx = t9;
L_100cf149: ;
    if ((int32_t)(edi + 1u) < 10)
    {
        edi = edi + 1u;
        goto L_100cf106;
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100cf141: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t10 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100d6180u)(edi);
    t11 = machine_edx;
    eax = t10;
    edx = t11;
    goto L_100cf149;
    return eax;
}
