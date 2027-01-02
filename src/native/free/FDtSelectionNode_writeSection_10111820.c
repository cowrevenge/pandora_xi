/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10111820 */
#define XI_TYPED
#include "FDtSelectionNode_writeSection_10111820.h"
#include "FDtNode_writeCommonSection_10110f00.h"
#include "FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112780_10112780.h"
#include "FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112810_10112810.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_Release_101090a0.h"

uint32_t FDtSelectionNode_writeSection(struct o_10111820_0 *self, void *arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct x_YmMcb l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100057d0_v234 *t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_edi;
    t1 = self->f_4;
    l_14.f_0 = t1;
    l_18.f_0 = (uintptr_t)(&g_1036bf4c);
    l_1c.f_0 = (uintptr_t)(&g_1036bf24);
    l_20.f_0 = 1u;
    l_24.f_0 = (uintptr_t)arg1;
    *out_ebx = (uintptr_t)arg1;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (XI_AT(-40) FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112810((uintptr_t)(&g_1036bf4c), t1, arg1, 1u, (uintptr_t)(&g_1036bf24), reg_ebp, (uint32_t)(*out_edi), (uint32_t)(*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, &reg_ecx, out_edx));
    t3 = (uint32_t)(*out_edx);
    l_14.f_0 = (uintptr_t)arg1;
    *out_edx = t3;
    t4 = (XI_AT(-24) FDtNode_writeCommonSection_10110f00((struct o_10110f00_0 *)self, (uint32_t)(*out_edx), (*out_ebx), (uint32_t)(*out_esi), (uint32_t)(*out_edi), reg_ebp, (uintptr_t)arg1, &reg_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp));
    t5 = (*out_edx);
    if (self->f_2a == 0u)
    {
        eax = t4;
        edx = t5;
        esi = in_esi;
        loc_c = in_ebx;
        loc_10 = in_edi;
    }
    else
    {
        eax = t4;
        edx = t5;
        l_14.f_0 = in_esi;
        *out_edx = edx;
        (GNString_fn_10109110((uintptr_t)(&l_8), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
        t6 = (*out_edx);
        edx = t6;
        esi = (uintptr_t)self->f_34;
    L_1011185d:;
        if (((struct o_10111820_v46 *)esi)->f_4 == 0)
        {
            eax = ((struct o_10111820_v46 *)esi)->f_4;
            goto L_1011187e;
        }
        if (((struct o_10111820_v46 *)esi)->f_8 == 0)
        {
            eax = (uintptr_t)((struct o_10111820_v46 *)esi)->f_8;
            goto L_1011187e;
        }
        eax = (uintptr_t)((struct o_10111820_v46 *)esi)->f_8;
        l_18.f_0 = (uintptr_t)arg1;
        *out_edx = (uintptr_t)((struct o_10111820_v46 *)esi)->f_0->f_0;
        t7 = ((struct o_10111820_v46 *)esi)->f_0->f_0;
        XI_CALL_AT(-20, (uintptr_t)t7->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10111820_v46 *)esi)->f_0, (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t8 = (*out_edx);
        if (((struct o_10111820_v46 *)esi)->f_8 == 0)
        {
            edx = t8;
        }
        else
        {
            eax = (uintptr_t)((struct o_10111820_v46 *)esi)->f_8;
            edx = t8;
            esi = (uintptr_t)((struct o_10111820_v62 *)eax);
        }
        goto L_1011185d;
    }
L_10111888:;
    l_14.f_0 = (uintptr_t)(&g_1036bf34);
    l_18.f_0 = (uintptr_t)(&g_1036bf28);
    l_1c.f_0 = 1u;
    l_20.f_0 = (uintptr_t)arg1;
    *out_ebx = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = edx;
    t11 = (XI_AT(-36) FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112780((void *)self, (uintptr_t)(&g_1036bf34), arg1, 1u, (uintptr_t)(&g_1036bf28), reg_ebp, (uint32_t)(*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t12 = (uint32_t)(*out_edx);
    *out_ebx = l_c.f_0;
    *out_esi = esi;
    *out_edi = l_10.f_0;
    *out_edx = t12;
    return (t11 & 0xffffff00u) | 1u;
L_1011187e:;
    *out_eax = eax;
    *out_edx = edx;
    t9 = (XI_AT(-24) NetCellFont_Release((struct o_101090a0_0 *)(&l_8), (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    esi = l_14.f_0;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    goto L_10111888;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_writeSection(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) FDtSelectionNode_writeSection((struct o_10111820_0 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
