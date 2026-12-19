/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e75bc.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXIsProcessorFeaturePresent_102e75bc.h"

uint32_t D3DXIsProcessorFeaturePresent(uint32_t pnx_entry, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[240];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 200;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x102e75edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-164)); goto E_102e75ed;
    case 0x102e75f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-164)); goto E_102e75f3;
    case 0x102e75f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-164)); goto E_102e75f9;
    case 0x102e75ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-164)); goto E_102e75ff;
    case 0x102e7601u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-164)); goto E_102e7601;
    case 0x102e7607u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-164)); goto E_102e7607;
    case 0x102e760fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-164)); goto E_102e760f;
    case 0x102e7615u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-164)); goto E_102e7615;
    case 0x102e761bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-164)); goto E_102e761b;
    case 0x102e761fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-164)); goto E_102e761f;
    case 0x102e7627u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-164)); goto E_102e7627;
    case 0x102e762au: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-164)); goto E_102e762a;
    case 0x102e762fu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-164)); goto E_102e762f;
    case 0x102e7635u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-164)); goto E_102e7635;
    case 0x102e7639u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-164)); goto E_102e7639;
    case 0x102e7640u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-164)); goto E_102e7640;
    case 0x102e7646u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-164)); goto E_102e7646;
    case 0x102e7650u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-164)); goto E_102e7650;
    case 0x102e7656u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-164)); goto E_102e7656;
    case 0x102e7661u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-164)); goto E_102e7661;
    case 0x102e7669u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-164)); goto E_102e7669;
    default: break;
    }
E_102e75bc:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0x25u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
    eax = 0u;
    ecx = 0x25u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(pnx_sp0 + (-5), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0x94u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-172), xi_ld32(pnx_sp0 + (-164)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291a8u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));   /* kernel32.dll!GetVersionExA */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
E_102e75ed:
        xi_st8(pnx_sp0 + (-5), (uint8_t)(1u));
        ebx = (in_ebx & 0xffffff00u) | 1u;
    }
E_102e75f3:
    if (xi_ld32(pnx_sp0 + (-140)) != 1u) goto L_102e7615;
E_102e75f9:
    if (xi_ld32(pnx_sp0 + (-152)) <= 4u)
    {
        zf = xi_ld32(pnx_sp0 + (-152)) == 4u;
E_102e75ff:
        if (!zf) goto L_102e760f;
E_102e7601:
        if (xi_ld32(pnx_sp0 + (-148)) < 0xau) goto L_102e760f;
E_102e7607:
        if (xi_ld16(pnx_sp0 + (-144)) >= 0x55du) goto L_102e761f;
L_102e760f: ;
E_102e760f:
        xi_st8(pnx_sp0 + (-5), (uint8_t)(1u));
    }
L_102e761f: ;
E_102e761f:
    if (arg1 == 6u) goto L_102e7640;
E_102e7627:
    if (arg1 == 7u) goto L_102e7639;
E_102e762a:
    if (arg1 - 7u != 3u) goto L_102e7635;
E_102e762f:
    if (xi_ld8(pnx_sp0 + (-5)) == 0u)
    {
        eax = arg1 - 0xau;
        goto L_102e7661;
    }
L_102e7635: ;
E_102e7635:
    eax = 0u;
    esi = in_esi;
L_102e7669: ;
E_102e7669:
    *out_ebx = in_ebx;
    *out_esi = esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_102e7615: ;
E_102e7615:
    if (xi_ld32(pnx_sp0 + (-140)) != 2u) goto L_102e7635;
E_102e761b:
    if ((uint8_t)ebx == 0u) goto L_102e7650;
    goto L_102e761f;
L_102e7639: ;
E_102e7639:
    *out_ebx = ebx;
    *out_edi = edi;
    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-164)));
    t4 = pnx_gcall(0x102e74dfu, 0x7u, (uint32_t)(uintptr_t)(arg1 - 7u), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), 0u);
    eax = t4;
    esi = in_esi;
    goto L_102e7669;
L_102e7640: ;
E_102e7640:
    if (xi_ld8(pnx_sp0 + (-5)) != 0u) goto L_102e7635;
E_102e7646:
    *out_ebx = ebx;
    *out_edi = edi;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-120));
    *out_eax = arg1 - 6u;
    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-164)));
    t5 = pnx_gcall(0x102e7517u, 0x0u, 0u, 0u, 0u, 0u);
    t6 = machine_esi;
    eax = t5 & 4u;
    esi = t6;
    goto L_102e7669;
L_102e7650: ;
E_102e7650:
    if (arg1 == 0xau) goto L_102e7661;
E_102e7656:
    xi_st32(pnx_sp0 + (-168), (uint32_t)(arg1));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-164)));
    t7 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032925cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));   /* kernel32.dll!IsProcessorFeaturePresent */
    eax = t7;
    esi = in_esi;
    goto L_102e7669;
L_102e7661: ;
E_102e7661:
    *out_ebx = ebx;
    *out_esi = in_esi;
    *out_edi = edi;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-120));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-164)));
    t8 = pnx_gcall(0x102e7517u, 0x0u, 0u, 0u, 0u, 0u);
    t9 = machine_esi;
    eax = t8 & 8u;
    esi = t9;
    goto L_102e7669;
    return eax;
}
