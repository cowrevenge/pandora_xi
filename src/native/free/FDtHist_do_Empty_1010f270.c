/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f270 */
#define XI_TYPED
#include "FDtHist_do_Empty_1010f270.h"
#include "GNString_Empty_101094d0.h"
#include "GNString_set__rec_const_wrapper_10109160.h"
#include "NetCellFont_Release_101090a0.h"
#include "std_string_assign_cstr_101093b0.h"

uintptr_t FDtHist_do_Empty(struct o_1010f270_0 *self, struct o_10109340_0 *arg1, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10109c60_0 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10109c60_0 l_8;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10109c60_0 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_18.f_0 = 0u;
    *out_edx = in_edx;
    (XI_AT(-28) GNString_Empty(0u, (uintptr_t)arg1, 0u, in_eax, in_edi, (*out_edx), esi, in_edi, esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t1 = (*out_edx);
    edx = t1;
    ebx = 0u;
    esi = (uintptr_t)self->f_34;
L_1010f28a:;
    if (((struct o_1010f270_v19 *)esi)->f_4 == 0u)
    {
        goto L_1010f2e6;
    }
    if (((struct o_1010f270_v19 *)esi)->f_8 == 0)
    {
        goto L_1010f2e6;
    }
    eax = (uintptr_t)((struct o_1010f270_v19 *)esi)->f_8;
    if (((uint16_t)ebx) != 0u)
    {
        l_18.f_0 = (uintptr_t)(&g_1036bf6c);
        *out_edx = edx;
        (XI_AT(-28) std_string_assign_cstr(arg1, (uintptr_t)(&g_1036bf6c), 0u, eax, out_eax, out_edx));
        t2 = (*out_edx);
        edx = t2;
    }
    t3 = ((struct o_1010f270_v19 *)esi)->f_0->f_4->f_4;
    l_18.f_0 = t3;
    *out_ebx = ebx;
    *out_eax = t3;
    *out_edx = edx;
    t4 = ((XI_AT(-28) GNString_set__rec_const_wrapper((struct o_10004ed0_0 *)(&l_8), t3, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), ((struct o_10109c60_0 *)(*out_eax)));
    t5 = (*out_edx);
    if (t4->f_4 == 0)
    {
        edx = t5;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t4->f_4;
        edx = t5;
        eax = ((struct o_1000d400_0 *)eax)->f_4;
    }
    l_18.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t6 = (XI_AT(-28) std_string_assign_cstr(arg1, eax, 0u, eax, out_eax, out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    (XI_AT(-24) NetCellFont_Release((struct o_101090a0_0 *)(&l_8), edx, out_eax, &pnx_callee_ecx, out_edx));
    t8 = (*out_edx);
    if (((struct o_1010f270_v19 *)esi)->f_8 == 0)
    {
        edx = t8;
    }
    else
    {
        eax = (uintptr_t)((struct o_1010f270_v19 *)esi)->f_8;
        edx = t8;
        esi = (uintptr_t)((struct o_1010f270_v63 *)eax);
    }
    ebx = ebx + 1u;
    goto L_1010f28a;
L_1010f2e6:;
    *out_ebx = in_ebx;
    return (uintptr_t)arg1;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_do_Empty(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) FDtHist_do_Empty((struct o_1010f270_0 *)(uintptr_t)(a0), (struct o_10109340_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
