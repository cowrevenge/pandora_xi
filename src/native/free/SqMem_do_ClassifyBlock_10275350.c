/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10275350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMem_do_ClassifyBlock_10275350.h"
#include "SqMem_ClassifyBlock_10275310.h"
#include "SqMem_GetPayloadEnd_10275340.h"
#include "sq_debug_printf_102858b0.h"

void SqMem_do_ClassifyBlock(uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[280];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 240;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
    if (arg1 == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d1f8u));
        edi = 0x1099cef8u + (XI_GLOBAL(uint32_t, 0x1099d1f8u)) * 0x60u;
        esi = xi_ld32(XI_PTR(unsigned char *, edi) + (84));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d1f8u));
        edi = 0x1099cef8u + (XI_GLOBAL(uint32_t, 0x1099d1f8u)) * 0x60u;
        esi = arg1 - 0x10u;
    }
    if (esi >= xi_ld32(XI_PTR(unsigned char *, edi) + (88)))
    {
        ebx = 0u;
        ebp = 0u;
        goto L_102753ff;
    }
    edx = in_edx;
    ebx = 0u;
    ebp = 0u;
L_10275393: ;
    xi_st32(pnx_sp0 + (-160), (uint32_t)(esi + 0x10u));
    *out_ecx = esi + 0x10u;
    xi_st32(pnx_sp0 + (-212), xi_ld32(pnx_sp0 + (-156)));
    t1 = (SqMem_ClassifyBlock(XI_CAST(uint32_t *, esi + 0x10u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_ecx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        if (eax != 3u)
        {
            t5 = xi_ld32(pnx_sp0 + (-132)) + 1u;
            xi_st32(pnx_sp0 + (-132), (uint32_t)(t5));
            eax = t5;
            ebp = ebp + xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            loc_84 = t5;
        }
    }
    else
    {
        ecx = t2;
        t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) + xi_ld32(pnx_sp0 + (-140));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(t3));
        t4 = xi_ld32(pnx_sp0 + (-136)) + 1u;
        xi_st32(pnx_sp0 + (-136), (uint32_t)(t4));
        eax = t4;
        loc_8c = t3;
        loc_88 = t4;
    }
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(ecx));
    *out_ebx = ebx + 0x10u;
    xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-156)));
    pnx_gcall(0x102756c0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-128))), 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-128))), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0x10361dc0u));
    *out_ecx = t6;
    *out_edx = t7;
    xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-168)));
    sq_debug_printf(0x10361dc0u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-180), (uint32_t)(esi));
    *out_edx = t9;
    xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-176)));
    t10 = (SqMem_GetPayloadEnd(esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t11 = (*out_edx);
    if (t10 < xi_ld32(XI_PTR(unsigned char *, edi) + (88)))
    {
        edx = t11;
        ebx = ebx + 0x10u;
        esi = t10;
        goto L_10275393;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (88));
    ebx = ebx + 0x10u;
L_102753ff: ;
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0x103b292cu));
    *out_eax = eax;
    *out_ecx = 0u;
    *out_edx = 0u;
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-160)));
    t12 = sq_debug_printf(0x103b292cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0x103b2908u));
    *out_ecx = t13;
    *out_edx = t14;
    xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-172)));
    sq_debug_printf(0x103b2908u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0x103b28e4u));
    *out_ecx = t15;
    *out_edx = t16;
    xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-184)));
    t17 = sq_debug_printf(0x103b28e4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0x103b28b4u));
    *out_ecx = t18;
    *out_edx = t19;
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-188)));
    t20 = sq_debug_printf(0x103b28b4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(ebp + ebx));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x103b2890u));
    *out_edx = t22;
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-200)));
    t23 = sq_debug_printf(0x103b2890u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t24;
    return;
}
