/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d6850 */
#define XI_TYPED
#include "XiSkeletonActor_FindModResList_100d6850.h"

/* not converted yet: XiSkeletonActor_XiSkeletonActor_find_model_resource_ids */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_XiSkeletonActor_find_model_resource_ids_100d6940.h"
#ifdef XI_STACK
#define XiSkeletonActor_XiSkeletonActor_find_model_resource_ids(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, ...) (XiSkeletonActor_XiSkeletonActor_find_model_resource_ids)((a0), (struct XiSkeletonActor *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (a21), (a22), (a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30))
#else
#define XiSkeletonActor_XiSkeletonActor_find_model_resource_ids(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, ...) (XiSkeletonActor_XiSkeletonActor_find_model_resource_ids)((a0), (struct XiSkeletonActor *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (a21), (a22), (a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30))
#endif
#else
extern void XiSkeletonActor_XiSkeletonActor_find_model_resource_ids(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define XiSkeletonActor_XiSkeletonActor_find_model_resource_ids(sp, ...) (XiSkeletonActor_XiSkeletonActor_find_model_resource_ids)(__VA_ARGS__)
#endif
void XiSkeletonActor_FindModResList(uint32_t pnx_entry, struct o_100d6850_1 *self, uintptr_t arg4, uintptr_t *arg1, struct o_1005e350_1 *arg2, struct o_10014390_v523 **arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, struct o_100d6850_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_c (*(uintptr_t *)(uintptr_t)(xi_my + (12)))
#define a_10 (*(uintptr_t *)(uintptr_t)(xi_my + (16)))
#else
    uintptr_t l_2c;
    uintptr_t l_28;
    uint32_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uint32_t l_8;
    uintptr_t l_4;
    uintptr_t a_c;
    uintptr_t a_10;
    a_c = (uintptr_t)arg3;
    a_10 = arg4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    struct o_100d6850_t3 *t3;
    uintptr_t t4;
    struct o_100d6850_v138 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_100d685d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_100d686a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_100d6877;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_100d6884;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_100d6888;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_100d688d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_100d68a1;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_100d68a7;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_100d68c4;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_100d68e5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_100d68ef;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_100d68f3;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_100d68f9;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_100d68ff;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_100d6918;
        default:
            break;
    }
E_100d6850:;
    l_4 = in_ebx;
    l_8 = in_ebp;
    l_c = in_esi;
    l_10 = in_edi;
    if (self->f_70 == 0)
    {
    E_100d686a:;
        *out_eax = self->f_0;
        t1 = self->f_0;
        t2 = XI_CALL_AT(-16, (uintptr_t)((struct o_100d6850_v77 *)t1)->f_a4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
        eax = (uint32_t)((int8_t)t2);
    }
    else
    {
        eax = (uintptr_t)self->f_70;
    E_100d685d:;
        eax = (((struct o_100d6850_v79 *)eax)->f_124 >> 1u) & 7u;
    }
E_100d6877:;
    if ((uint32_t)eax >= 8u)
    {
        goto L_100d68c4;
    }
E_100d6884:;
    if (eax == 0)
    {
        goto L_100d68c4;
    }
E_100d6888:;
    if (eax == 4u)
    {
        goto L_100d68c4;
    }
E_100d688d:;
    if (arg4 == 0)
    {
        eax = ((uint32_t)((int8_t)g_1035d730[(int32_t)((uint32_t)eax)])) << 8u;
        ecx = 0u;
    }
    else
    {
        eax = ((uint32_t)((int8_t)g_1035d730[(int32_t)((uint32_t)eax)])) << 8u;
    E_100d68a1:;
        ecx = ((uint32_t)arg4 & 0xffff00ffu) | (uint32_t)eax;
    }
E_100d68a7:;
    l_14 = 1u;
    l_18 = ecx;
    l_1c = (uintptr_t)arg3;
    l_20 = (uintptr_t)arg2;
    l_24 = 0xffffffu;
    l_28 = eax;
    l_2c = (uintptr_t)(&a_c);
    t3 = (XiSkeletonActor_XiSkeletonActor_find_model_resource_ids(-48, 0x0u, (uintptr_t)self, (uintptr_t)arg3, 1u, (uintptr_t)(&a_c), 0xffffffu, eax, in_ebp, 1u, in_edi, arg4, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, eax, (uintptr_t)arg2, ecx, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&a_c), eax, 0xffffffu, (uintptr_t)arg2, (uintptr_t)arg3, ecx, 1u), ((struct o_100d6850_t3 *)(*out_eax)));
    t4 = (*out_edx);
    if (t3->f_0 != 0)
    {
        eax = (uintptr_t)t3;
        edx = t4;
        esi = (uintptr_t)t3->f_0;
        goto L_100d68e5;
    }
L_100d68c4:;
E_100d68c4:;
    l_14 = 0u;
    l_18 = arg4;
    l_1c = (uintptr_t)arg3;
    l_20 = (uintptr_t)arg2;
    l_24 = 0xffffffu;
    l_28 = 0x7400u;
    l_2c = (uintptr_t)(&a_10);
    t5 = (XiSkeletonActor_XiSkeletonActor_find_model_resource_ids(-48, 0x0u, (uintptr_t)self, (uintptr_t)arg3, 0u, (uintptr_t)(&a_10), 0xffffffu, (uintptr_t)(&a_10), in_ebp, 0u, in_edi, arg4, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, 0x7400u, (uintptr_t)arg2, arg4, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&a_10), 0x7400u, 0xffffffu, (uintptr_t)arg2, (uintptr_t)arg3, arg4, 0u), ((struct o_100d6850_v138 *)(*out_eax)));
    t6 = (*out_edx);
    eax = (uintptr_t)t5;
    edx = t6;
    esi = (uintptr_t)t5->f_0;
L_100d68e5:;
E_100d68e5:;
    if (self->f_8b5 == 0u)
    {
        goto L_100d6918;
    }
E_100d68ef:;
    if (esi == 0)
    {
        goto L_100d6918;
    }
E_100d68f3:;
    if (((struct o_100d6850_v144 *)esi)->f_0 == 0)
    {
        goto L_100d6918;
    }
    eax = (uintptr_t)((struct o_100d6850_v144 *)esi)->f_0;
E_100d68f9:;
    if (((struct o_100d6850_v146 *)eax)->f_20 != 0x62u)
    {
        goto L_100d6918;
    }
E_100d68ff:;
    l_14 = 1u;
    XI_CALL_AT(-16, (uintptr_t)((struct o_100d6850_v77 *)self->f_0)->f_250, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)1u);
    t7 = l_10;
    *arg1 = esi;
    *out_ebx = l_4;
    *out_esi = l_c;
    *out_edi = t7;
    *out_ebp = l_8;
    return;
L_100d6918:;
E_100d6918:;
    l_14 = 0u;
    XI_CALL_AT(-16, (uintptr_t)((struct o_100d6850_v77 *)self->f_0)->f_250, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)0u);
    t8 = l_10;
    *arg1 = esi;
    *out_ebx = l_4;
    *out_esi = l_c;
    *out_edi = t8;
    *out_ebp = l_8;
    return;
}

#undef XiSkeletonActor_XiSkeletonActor_find_model_resource_ids
#undef a_10
#undef a_c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_FindModResList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) XiSkeletonActor_FindModResList(((a0) == 0x100d685du ? 1u : (a0) == 0x100d686au ? 2u : (a0) == 0x100d6877u ? 3u : (a0) == 0x100d6884u ? 4u : (a0) == 0x100d6888u ? 5u : (a0) == 0x100d688du ? 6u : (a0) == 0x100d68a1u ? 7u : (a0) == 0x100d68a7u ? 8u : (a0) == 0x100d68c4u ? 9u : (a0) == 0x100d68e5u ? 10u : (a0) == 0x100d68efu ? 11u : (a0) == 0x100d68f3u ? 12u : (a0) == 0x100d68f9u ? 13u : (a0) == 0x100d68ffu ? 14u : (a0) == 0x100d6918u ? 15u : 0u), (struct o_100d6850_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (struct o_1005e350_1 *)(uintptr_t)(a4), (struct o_10014390_v523 **)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (struct o_100d6850_1 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
