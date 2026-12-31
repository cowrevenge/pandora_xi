/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028f0d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_do_sqshSpherigonConvert_1028f0d0.h"
#include "sqsdAniso_BakeOntoShape_10299630.h"
#include "sqshSpherigonConvert_10290fe0.h"

uint32_t SqsnScene_do_sqshSpherigonConvert(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    case 0x1028f0d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1028f0d8;
    case 0x1028f114u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1028f114;
    case 0x1028f129u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1028f129;
    case 0x1028f131u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1028f131;
    case 0x1028f13du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1028f13d;
    case 0x1028f145u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1028f145;
    default: break;
    }
E_1028f0d0:
    if (arg3 != 0u)
    {
        eax = arg3;
        edx = in_edx;
        goto L_1028f145;
    }
E_1028f0d8:
    t1 = xi_ld32(XI_PTR(unsigned char *, (arg2 & 0x7fffu) * 0x90u + xi_ld32(XI_PTR(unsigned char *, ((int32_t)arg2 >> 0x10u) * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 0x28u))));
    t2 = xi_ld32(XI_PTR(unsigned char *, (arg2 & 0x7fffu) * 0x90u + xi_ld32(XI_PTR(unsigned char *, ((int32_t)arg2 >> 0x10u) * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 0x28u)) + 0x18u));
    t3 = xi_ld32(XI_PTR(unsigned char *, ((int32_t)arg2 >> 0x10u) * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 0x28u));
    xi_st32(XI_PTR(unsigned char *, (arg2 & 0x7fffu) * 0x90u + t3 + 0xcu), (uint32_t)(t1));
    if (xi_ld32(XI_PTR(unsigned char *, t2) + (0)) != 0xf0001u)
    {
        eax = t1;
        ecx = t2;
        edx = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
        esi = (arg2 & 0x7fffu) * 0x90u + t3;
        goto L_1028f129;
    }
    eax = t1;
    ecx = t2;
    edx = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
    esi = (arg2 & 0x7fffu) * 0x90u + t3;
E_1028f114:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = sqshSpherigonConvert(XI_CAST(unsigned char *, (*out_ecx)), ecx, eax, 0u, 0u, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(0u));
    *out_esi = in_esi;
    *out_edx = t5;
    return t4;
L_1028f129: ;
E_1028f129:
    if (edx == 0xf0005u)
    {
E_1028f131:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t6 = sqsdAniso_BakeOntoShape(ecx, eax, 0u, 0u, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t6));
        eax = t6;
        edx = t7;
    }
E_1028f13d:
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(0u));
L_1028f145: ;
E_1028f145:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
