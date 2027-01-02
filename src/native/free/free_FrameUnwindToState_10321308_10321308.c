/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10321308 */
#define XI_TYPED
#include "free_FrameUnwindToState_10321308_10321308.h"
#include "free_CallSettingFrame_103217d0_103217d0.h"
#include "free_inconsistency_10321895_10321895.h"

void free_FrameUnwindToState_10321308(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, void *machine_ebp, uintptr_t machine_ebx, struct o_10321308_10 *machine_edi, uintptr_t machine_esi, struct o_10021680_v65 *arg_0x4, struct o_10321308_10 *arg_0xc, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10004ed0_0 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp = in_ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_20;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            goto E_1032133f;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            goto E_10321344;
        case 3:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            goto E_10321349;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            goto E_1032134e;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1032135d;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10321369;
        case 7:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10010321394;
        default:
            break;
    }
E_10321308:;
    l_4.f_0 = in_ebp;
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)(&g_1034a588);
    l_10.f_0 = (uintptr_t)c_1031d0ac;
    l_14.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_14);
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    l_1c.f_0 = (uintptr_t)(&l_2c);
    t2 = arg_0x4->f_8;
    l_20.f_0 = t2;
    if (t2 == arg_0x10)
    {
        eax = t1;
        ebx = (uintptr_t)arg_0x4;
        esi = t2;
        edi = (uintptr_t)arg_0xc;
        loc_20 = t2;
        goto L_10010321394;
    }
    eax = t1;
    ebx = (uintptr_t)arg_0x4;
    esi = t2;
    edi = (uintptr_t)arg_0xc;
E_1032133f:;
    if (((int32_t)esi) <= (-1))
    {
        goto L_10321349;
    }
E_10321344:;
    if (((int32_t)esi) < ((int32_t)((struct o_10005a40_v6916 *)edi)->f_4))
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebp = (uintptr_t)(&l_4);
        goto L_1032134e;
    }
L_10321349:;
E_10321349:;
    *out_esi = esi;
    *out_ebp = (uintptr_t)(&l_4);
    ((XI_AT(-48) free_inconsistency_10321895(0u, self, ebp, ebx, edi, in_edx, esi, in_fs_base, ebx, edi, esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = machine_ebp;
    t6 = machine_esi;
    ecx = t3;
    edx = t4;
    ebp = (uintptr_t)t5;
    esi = t6;
L_1032134e:;
E_1032134e:;
    t7 = ((uint32_t *)ebp)[-1];
    ((uint32_t *)ebp)[-1] = 0u;
    if (((struct o_10321308_10 *)edi)->f_8->a_4[(int32_t)((uint32_t)esi)].f_0 == 0u)
    {
        eax = ((struct o_10321308_10 *)edi)->f_8->a_4[(int32_t)((uint32_t)esi)].f_0;
    }
    else
    {
        eax = ((struct o_10321308_10 *)edi)->f_8->a_4[(int32_t)((uint32_t)esi)].f_0;
    E_1032135d:;
        l_30.f_0 = 0x103u;
        l_34.f_0 = ebx;
        l_38.f_0 = eax;
        *out_eax = eax;
        t8 = (uint32_t)(XI_AT(-60) free_CallSettingFrame_103217d0(0u, (void *)ecx, eax, ebx, 0x103u, ebp, ebx, edi, edx, esi, edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t9 = (*out_ecx);
        t10 = (uint32_t)(*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
E_10321369:;
    t11 = ((uint32_t *)ebp)[-1];
    ((uint32_t *)ebp)[-1] = 0xffffffffu;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = (uintptr_t)((uint32_t *)ebp);
    *out_edx = edx;
    XI_CALL_AT(-44, (uintptr_t)0x10321389u, 0xfu, (uintptr_t)eax, (uintptr_t)ecx, (uintptr_t)edx, 0u);
    return;
    return;
L_10010321394:;
E_10010321394:;
    l_2c.f_0 = in_edi;
    l_28.f_0 = in_esi;
    l_24.f_0 = in_ebx;
    l_20.f_0 = loc_20;
    l_1c.f_0 = (uintptr_t)(&l_2c);
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = (uintptr_t)(&l_4);
    XI_CALL_AT(-44, (uintptr_t)0x10321394u, 0xfu, (uintptr_t)eax, (uintptr_t)self, (uintptr_t)in_edx, 0u);
    return;
    return;
}

#undef l_10
#undef l_14
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_FrameUnwindToState_10321308(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a12) free_FrameUnwindToState_10321308(((a0) == 0x1032133fu ? 1u : (a0) == 0x10321344u ? 2u : (a0) == 0x10321349u ? 3u : (a0) == 0x1032134eu ? 4u : (a0) == 0x1032135du ? 5u : (a0) == 0x10321369u ? 6u : (a0) == 0x10010321394u ? 7u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10005a40_v6732 *)(uintptr_t)(a7), (void *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10321308_10 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_10021680_v65 *)(uintptr_t)(a13), (struct o_10321308_10 *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
