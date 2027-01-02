/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032181c */
#define XI_TYPED
#include "fn_1032181c_1032181c.h"
#include "free_getptd_1031a04d_1031a04d.h"

void fn_1032181c(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(void **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    void *l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_1022c070_16 *t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    struct o_1022c070_16 *t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1022c070_16 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            self = l_18;
            *out_esi = l_24.f_0;
            goto E_1032184b;
        case 2:
            eax = (uintptr_t)((struct o_1022c070_16 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            goto E_10321850;
        case 3:
            eax = (uintptr_t)((struct o_1022c070_16 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            goto E_1032185c;
        case 4:
            eax = (uintptr_t)((struct o_1022c070_16 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            goto E_1032185f;
        case 5:
            eax = (uintptr_t)((struct o_1022c070_16 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            self = l_18;
            *out_esi = l_24.f_0;
            goto E_1001032186f;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)(&g_1034a5d0);
    l_10.f_0 = (uintptr_t)c_1031d0ac;
    l_14.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_14);
    l_18 = self;
    l_1c.f_0 = (uintptr_t)self;
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    l_1c.f_0 = (uintptr_t)(&l_28);
    l_8.f_0 = 0u;
    *out_eax = t1;
    t2 = ((struct o_1022c070_16 *)(XI_AT(-44) free_getptd_1031a04d(self, (*out_ebp), reg_ebx, reg_edi, in_edx, (*out_esi), (uintptr_t)in_fs_base, &pnx_callee_eax, out_ecx, out_edx)));
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t2;
    ecx = t3;
    edx = t4;
E_1032184b:;
    t5 = ((struct o_1005f820_v110 *)eax)->f_60;
    if (t5 == 0u)
    {
        goto L_1001032186f;
    }
E_10321850:;
    l_8.f_0 = 1u;
    *out_eax = eax;
    t6 = ((struct o_1022c070_16 *)(XI_AT(-44) free_getptd_1031a04d((void *)ecx, (*out_ebp), reg_ebx, reg_edi, edx, (*out_esi), (uintptr_t)in_fs_base, &pnx_callee_eax, out_ecx, out_edx)));
    t7 = (uint32_t)(*out_ecx);
    t8 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t6;
    ecx = t7;
    edx = t8;
E_1032185c:;
    *out_eax = (uintptr_t)((struct o_1005f820_v110 *)eax);
    *out_edx = edx;
    t9 = XI_CALL_AT(-40, (uintptr_t)((struct o_1005f820_v110 *)eax)->f_60, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_1032185f:;
    l_8.f_0 = 0u;
    l_8.f_0 = 0u;
    *out_esi = 0u;
    *out_ebp = (uintptr_t)(&l_4);
    *out_edx = edx;
    *out_eax = XI_CALL_AT(0, (uintptr_t)0x1032186fu, 0x7u, (uintptr_t)eax, (uintptr_t)ecx, (uintptr_t)edx, 0u);
    return;
L_1001032186f:;
E_1001032186f:;
    l_28.f_0 = in_edi;
    l_24.f_0 = in_esi;
    l_20.f_0 = in_ebx;
    l_18 = self;
    *out_esi = 0u;
    *out_ebp = (uintptr_t)(&l_4);
    *out_edx = edx;
    *out_eax = XI_CALL_AT(0, (uintptr_t)0x1032186fu, 0x7u, (uintptr_t)eax, (uintptr_t)ecx, (uintptr_t)edx, 0u);
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1032181c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) fn_1032181c(((a0) == 0x1032184bu ? 1u : (a0) == 0x10321850u ? 2u : (a0) == 0x1032185cu ? 3u : (a0) == 0x1032185fu ? 4u : (a0) == 0x1001032186fu ? 5u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10005a40_v6732 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
