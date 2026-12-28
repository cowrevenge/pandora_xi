/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "StAvatarInfo_SendBytePairKind2_10253690.h"
#include "TextInputFiles_SubmitFileNumKind1_101bf280.h"
#include "XiErrDispose_100182e0.h"

uint32_t TextInputFiles_ForwardOrExit(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x101c4761u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c4761;
    case 0x101c477du: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c477d;
    default: break;
    }
E_101c4740:
    *out_eax = arg2;
    *out_edx = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = TextInputFiles_SubmitFileNumKind1(XI_CAST(unsigned char *, xi_ld32(self + (4))), arg1, arg2, arg3, arg4, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if ((int32_t)t1 >= 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
E_101c4761:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t3 = (StAvatarInfo_SendBytePairKind2((uint32_t)((int32_t)arg1 >> 8u), arg1, (uint32_t)((int32_t)arg1 >> 8u), 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        *out_edx = t5;
        pnx_esp = pnx_sp0_src - 0xcu;
        t6 = (XiErrDispose(0x7d3u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t7 = (*out_edx);
        eax = 0xffffffffu;
        edx = t7;
    }
E_101c477d:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
    return eax;
}
