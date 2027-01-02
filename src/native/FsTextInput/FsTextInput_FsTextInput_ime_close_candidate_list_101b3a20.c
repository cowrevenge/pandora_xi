/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b3a20 */
#define XI_TYPED
#include "FsTextInput_FsTextInput_ime_close_candidate_list_101b3a20.h"
#include "FsTextInput_FsTextInput_getCandidateListIndex_101b5740.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"
#include "operator_delete_10311bf0.h"

uintptr_t FsTextInput_FsTextInput_ime_close_candidate_list(uint32_t pnx_entry, uintptr_t self, uintptr_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_101b3a20_v78 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_101b3a20_v78 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_101b3a20_v101 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b3a32;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b3a4c;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b3a5e;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b3a74;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_101b3aba;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4.f_0;
            goto E_101b3aca;
        default:
            break;
    }
    l_4.f_0 = (struct o_101b3a20_v101 *)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t2;
        loc_4 = self;
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_101b3aca;
    }
    edx = t2;
E_101b3a32:;
    t3 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_10.f_0 = t3;
    *out_eax = g_103d3c64;
    *out_ecx = t3;
    *out_edx = (uint32_t)edx;
    t4 = g_103d3c64;
    t5 = XI_CALL_AT(-12, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t3);
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    l_10.f_0 = t5;
    *out_ecx = t6;
    *out_edx = t7;
    t8 = XI_CALL_AT(-12, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t5);
    t9 = (*out_ecx);
    t10 = (uint32_t)(*out_edx);
    if (t8 == 0)
    {
        ecx = t9;
        esi = t5;
        goto L_101b3aba;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    esi = t5;
E_101b3a4c:;
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = esi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t11 = XI_CALL_AT(-12, (uintptr_t)c_102bc86a, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)esi, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
    t12 = (*out_ecx);
    t13 = (uint32_t)(*out_edx);
    if (t11 != 0)
    {
        eax = t11;
        edx = t13;
        edi = t11;
        goto L_101b3a74;
    }
    ecx = t12;
E_101b3a5e:;
    l_10.f_0 = esi;
    t14 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_14.f_0 = t14;
    *out_edx = g_103d3c64;
    t15 = g_103d3c64;
    XI_CALL_AT(-12, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t14, (uintptr_t)esi);
    t16 = (*out_edx);
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_edx = t16;
    return 0u;
L_101b3a74:;
E_101b3a74:;
    l_10.f_0 = (uintptr_t)(&g_1037c47c);
    l_14.f_0 = edi;
    l_18.f_0 = (uintptr_t)(&l_4);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_4);
    {
        l_10.f_0 = (uintptr_t)(&g_1037c47c);
        l_c.f_0 = l_c.f_0;
        t17 = (XI_AT(-28) TextInputFiles_AllocZeroed(0u, (void *)((struct o_101b3a20_v78 *)(*out_ecx)), (uintptr_t)(&l_4), edi, in_df, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (struct x_XiDateTime *)(*out_edi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_ecx);
    l_10.f_0 = edi;
    t19 = (uintptr_t)l_4.f_0;
    l_14.f_0 = t19;
    l_18.f_0 = 0u;
    l_1c.f_0 = esi;
    *out_ecx = t18;
    *out_edx = t19;
    XI_CALL_AT(-12, (uintptr_t)c_102bc86a, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)esi, (uintptr_t)0u, (uintptr_t)t19, (uintptr_t)edi);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    t22 = l_4.f_0;
    l_10.f_0 = (uintptr_t)t22;
    t23 = t22->a_0[0].f_c;
    (XI_AT(-20) operator_delete((uintptr_t)t22, &pnx_callee_eax, out_ecx));
    t24 = (*out_edx);
    l_10.f_0 = esi;
    t25 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_14.f_0 = t25;
    *out_edx = t24;
    XI_CALL_AT(-12, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t25, (uintptr_t)esi);
    t26 = (*out_edx);
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_edx = t26;
    return t23;
L_101b3aba:;
E_101b3aba:;
    l_10.f_0 = esi;
    t27 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_14.f_0 = t27;
    *out_eax = t27;
    *out_edx = g_103d3c64;
    t28 = g_103d3c64;
    t29 = XI_CALL_AT(-12, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t27, (uintptr_t)esi);
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
    loc_4 = (uintptr_t)l_4.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
L_101b3aca:;
E_101b3aca:;
    *out_edx = edx;
    t31 = FsTextInput_FsTextInput_getCandidateListIndex_101b5740(eax, (struct o_101b5740_1 *)self, (*out_esi), out_ecx, out_edx, &pnx_callee_esi);
    t32 = (*out_edx);
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_edx = t32;
    return t31;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_FsTextInput_ime_close_candidate_list(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) FsTextInput_FsTextInput_ime_close_candidate_list(((a0) == 0x101b3a32u ? 1u : (a0) == 0x101b3a4cu ? 2u : (a0) == 0x101b3a5eu ? 3u : (a0) == 0x101b3a74u ? 4u : (a0) == 0x101b3abau ? 5u : (a0) == 0x101b3acau ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
