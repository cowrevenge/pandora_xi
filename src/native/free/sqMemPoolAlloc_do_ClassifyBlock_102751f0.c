/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102751f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqMemPoolAlloc_do_ClassifyBlock_102751f0.h"
#include "SqMem_ClassifyBlock_10275310.h"
#include "SqMem_GetPayloadEnd_10275340.h"
#include "sq_debug_printf_102858b0.h"

void sqMemPoolAlloc_do_ClassifyBlock(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[284];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 244;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t loc_8c;
    uint32_t loc_90;
    uint32_t loc_94;
    uint32_t loc_98;
    uint32_t loc_9c;
    uint32_t loc_a0;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10275229u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10275229;
    case 0x10275239u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10275239;
    case 0x10275251u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10275251;
    case 0x10275256u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10275256;
    case 0x1027526cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_1027526c;
    case 0x1027529du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027529d;
    case 0x102752a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_102752a1;
    default: break;
    }
E_102751f0:
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, 0x1099cf4cu + (XI_GLOBAL(uint32_t, 0x1099d1f8u)) * 0x60u)) >= xi_ld32(XI_PTR(unsigned char *, 0x1099cf50u + (XI_GLOBAL(uint32_t, 0x1099d1f8u)) * 0x60u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x1099cf50u + (XI_GLOBAL(uint32_t, 0x1099d1f8u)) * 0x60u));
        ebx = 0u;
        ebp = 0u;
        loc_94 = in_ebx;
        loc_98 = in_ebp;
        loc_9c = in_esi;
        loc_a0 = in_edi;
        loc_8c = 0u;
        loc_90 = 0u;
        loc_84 = 0u;
        goto L_102752a1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x1099cf50u + (XI_GLOBAL(uint32_t, 0x1099d1f8u)) * 0x60u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebp = 0u;
    esi = xi_ld32(XI_PTR(unsigned char *, 0x1099cf4cu + (XI_GLOBAL(uint32_t, 0x1099d1f8u)) * 0x60u));
    edi = 0x1099cef8u + (XI_GLOBAL(uint32_t, 0x1099d1f8u)) * 0x60u;
    loc_94 = in_ebx;
    loc_98 = in_ebp;
    loc_9c = in_esi;
    loc_a0 = in_edi;
    loc_8c = 0u;
    loc_88 = 0u;
    loc_90 = 0u;
    loc_84 = 0u;
L_10275229: ;
E_10275229:
    xi_st32(pnx_sp0 + (-164), (uint32_t)(esi + 0x10u));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (-216), xi_ld32(pnx_sp0 + (-160)));
    t1 = (SqMem_ClassifyBlock(XI_CAST(uint32_t *, esi + 0x10u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_ecx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        ebx = esi + 0x10u;
E_10275251:
        if (eax == 3u)
        {
            loc_8c = xi_ld32(pnx_sp0 + (-140));
            loc_90 = xi_ld32(pnx_sp0 + (-144));
            loc_88 = xi_ld32(pnx_sp0 + (-136));
            loc_84 = xi_ld32(pnx_sp0 + (-132));
        }
        else
        {
E_10275256:
            t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) + xi_ld32(pnx_sp0 + (-136));
            xi_st32(pnx_sp0 + (-136), (uint32_t)(t5));
            t6 = xi_ld32(pnx_sp0 + (-132)) + 1u;
            xi_st32(pnx_sp0 + (-132), (uint32_t)(t6));
            eax = t6;
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            loc_8c = xi_ld32(pnx_sp0 + (-140));
            loc_90 = xi_ld32(pnx_sp0 + (-144));
            loc_88 = t5;
            loc_84 = t6;
        }
    }
    else
    {
        ebx = esi + 0x10u;
E_10275239:
        t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) + xi_ld32(pnx_sp0 + (-140));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(t3));
        t4 = xi_ld32(pnx_sp0 + (-144)) + 1u;
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t4));
        eax = t4;
        ecx = t3;
        loc_8c = t3;
        loc_90 = t4;
        loc_88 = xi_ld32(pnx_sp0 + (-136));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
    }
E_1027526c:
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(ebx));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-160)));
    pnx_gcall(0x102756c0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-128))), 3u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-128))), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0x10361dc0u));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    *out_ecx = t7;
    *out_edx = t8;
    xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-172)));
    t9 = sq_debug_printf(0x10361dc0u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-184), (uint32_t)(esi));
    *out_ecx = t10;
    *out_edx = t11;
    xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-180)));
    t12 = (SqMem_GetPayloadEnd(esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 < xi_ld32(XI_PTR(unsigned char *, edi) + (88)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (88));
        ecx = t13;
        edx = t14;
        ebp = ebp + 0x10u;
        esi = t12;
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        loc_9c = xi_ld32(pnx_sp0 + (-156));
        loc_a0 = xi_ld32(pnx_sp0 + (-160));
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_88 = xi_ld32(pnx_sp0 + (-136));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        goto L_10275229;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (88));
    ebp = ebp + 0x10u;
E_1027529d:
    ebx = xi_ld32(pnx_sp0 + (-136));
    loc_94 = xi_ld32(pnx_sp0 + (-148));
    loc_98 = xi_ld32(pnx_sp0 + (-152));
    loc_9c = xi_ld32(pnx_sp0 + (-156));
    loc_a0 = xi_ld32(pnx_sp0 + (-160));
    loc_8c = xi_ld32(pnx_sp0 + (-140));
    loc_90 = xi_ld32(pnx_sp0 + (-144));
    loc_84 = xi_ld32(pnx_sp0 + (-132));
L_102752a1: ;
E_102752a1:
    xi_st32(pnx_sp0 + (-164), (uint32_t)(loc_90));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(loc_8c));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0x103b292cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = loc_90;
    *out_edx = loc_8c;
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-164)));
    t15 = sq_debug_printf(0x103b292cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    t18 = xi_ld32(pnx_sp0 + (-132));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0x103b2908u));
    *out_ebx = ebx;
    *out_ecx = t16;
    *out_edx = t17;
    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-176)));
    sq_debug_printf(0x103b2908u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    t21 = t18 + xi_ld32(pnx_sp0 + (-144));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0x103b28e4u));
    *out_ebx = ebx;
    *out_eax = xi_ld32(pnx_sp0 + (-144));
    *out_ecx = t19;
    *out_edx = t20;
    t22 = xi_ld32(pnx_sp0 + (-144));
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-188)));
    t23 = sq_debug_printf(0x103b28e4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0x103b28b4u));
    *out_ebx = ebx;
    *out_ecx = t24;
    *out_edx = t25;
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-192)));
    t26 = sq_debug_printf(0x103b28b4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-204), (uint32_t)(t21));
    t29 = ebp + ebx + xi_ld32(pnx_sp0 + (-140));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t29));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x103b2890u));
    *out_ebx = ebx;
    *out_edx = t28;
    xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-204)));
    sq_debug_printf(0x103b2890u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t30 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-148));
    *out_esi = xi_ld32(pnx_sp0 + (-156));
    *out_edi = xi_ld32(pnx_sp0 + (-160));
    *out_ebp = xi_ld32(pnx_sp0 + (-152));
    *out_edx = t30;
    return;
}
