/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "StAvatarInfo_SendBytePairKind2_10253690.h"
#include "TextInputFiles_SubmitFileNumKind4_101c1b20.h"
#include "XiErrDispose_100182e0.h"

uint32_t FileMng_ResolveOrExit(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101c4b02u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c4b02;
    case 0x101c4b1eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c4b1e;
    default: break;
    }
E_101c4af0:
    *out_edx = in_edx;
    t1 = xi_ld32(self + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = TextInputFiles_SubmitFileNumKind4(XI_CAST(unsigned char *, t1), arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((int32_t)t2 >= 0)
    {
        eax = t2;
        edx = t4;
    }
    else
    {
        ecx = t3;
        edx = t4;
E_101c4b02:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t5 = (StAvatarInfo_SendBytePairKind2((uint32_t)((int32_t)arg1 >> 8u), arg1, arg1, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        *out_edx = t7;
        pnx_esp = pnx_sp0_src - 0xcu;
        t8 = (XiErrDispose(0x7d3u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t9 = (*out_edx);
        eax = 0xffffffffu;
        edx = t9;
    }
E_101c4b1e:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
    return eax;
}
