/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f3f10 */
#define XI_TYPED
#include "FFMsg_MsgOperation_fileWrite_100f3f10.h"
#include "pol_viewer_api_slot_e64_10310ebf.h"
#include "pol_viewer_api_slot_e68_10310eca.h"
#include "pol_viewer_api_slot_e6c_10310ed5.h"
#include "pol_viewer_api_slot_e80_10310f0c.h"
#include "pol_viewer_api_slot_e84_10310f17.h"

uint32_t FFMsg_MsgOperation_fileWrite(uint32_t pnx_entry, struct o_100f3f10_1 *self, uint32_t arg1, uintptr_t *arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_sf, uint32_t machine_edi, struct o_100f3f10_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = arg1;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_100f3f10_1 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    void *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_100f3f10_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f3f20;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3f10_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f3f27;
        case 3:
            self = ((struct o_100f3f10_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f3f30;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3f10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            goto E_100f3f43;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3f10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            goto E_100f3f47;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3f10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            goto E_100f3f51;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3f10_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            sf = in_sf;
            goto E_100f3f6e;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            sf = in_sf;
            goto E_100f3f7a;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3f10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_100f3f85;
        case 10:
            eax = (*out_eax);
            self = ((struct o_100f3f10_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f3f98;
        case 11:
            eax = (*out_eax);
            self = ((struct o_100f3f10_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f3fa2;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3f10_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            sf = in_sf;
            goto E_100f3fb5;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3f10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            goto E_100f3fbe;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3f10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            goto E_100f3fc0;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            goto E_100f3fc8;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3f10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            goto E_100f3fca;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3f10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            goto E_100f3fd3;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3f10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            goto E_100f3fe6;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3f10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            goto E_100f3fef;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3f10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            goto E_100f400a;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3f10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f400c;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3f10_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            sf = in_sf;
            goto E_100f4024;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3f10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            goto E_100f402d;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3f10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            goto E_100f402f;
        case 25:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            goto E_100f4037;
        case 26:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            goto E_100f4039;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3f10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            goto E_100f4040;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3f10_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            sf = in_sf;
            goto E_100f4052;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3f10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            goto E_100f405b;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3f10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            goto E_100f4062;
        case 31:
            eax = (*out_eax);
            self = ((struct o_100f3f10_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f407d;
        case 32:
            eax = (*out_eax);
            self = ((struct o_100f3f10_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f4087;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3f10_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f409a;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f3f10_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f40a3;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    if (arg1 > 3u)
    {
        goto L_100f40a3;
    }
E_100f3f20:;
    switch (arg1)
    {
        case 3:
            goto L_100f3f27;
        case 0:
            goto L_100f3f30;
        case 1:
            goto L_100f3f98;
        case 2:
            goto L_100f407d;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100f3f27:;
E_100f3f27:;
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    return 3u;
L_100f3f30:;
E_100f3f30:;
    l_8.f_0 = in_edi;
    l_c.f_0 = (uintptr_t)(&self->p_e48);
    *out_eax = arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t20 = XI_CALL_AT(-8, (uintptr_t)g_103291e4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&self->p_e48));
    t21 = ((struct o_100f3f10_1 *)(*out_ecx));
    t22 = (*out_edx);
    if (t20 == 0xffffffffu)
    {
        eax = t20;
        ecx = (uintptr_t)t21;
        edx = t22;
    }
    else
    {
        eax = t20;
        ecx = (uintptr_t)t21;
        edx = t22;
    E_100f3f43:;
        if ((uint32_t)eax & 1u)
        {
        E_100f3f47:;
            t23 = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)eax & 0xfeu);
            l_c.f_0 = t23;
            l_10.f_0 = (uintptr_t)(&self->p_e48);
            *out_eax = t23;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t24 = XI_CALL_AT(-8, (uintptr_t)g_103291e0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&self->p_e48), (uintptr_t)t23);
            t25 = ((void *)(*out_ecx));
            t26 = (*out_edx);
            eax = t24;
            ecx = (uintptr_t)t25;
            edx = t26;
        }
    }
E_100f3f51:;
    l_c.f_0 = (uintptr_t)(&self->p_e48);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t27 = XI_CALL_AT(-8, (uintptr_t)g_10329124, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&self->p_e48));
    t28 = (uintptr_t)((void *)(*out_ecx));
    t29 = (*out_edx);
    l_c.f_0 = 0xeu;
    l_10.f_0 = (uintptr_t)(&self->p_e48);
    t30 = pol_viewer_api_slot_e64(((void *)(*out_ecx)), (*out_edx));
    self->f_208 = t30;
    if (((int32_t)t30) >= 0)
    {
        edi = l_8.f_0;
        goto L_100f3f85;
    }
    eax = t30;
    edi = l_8.f_0;
E_100f3f6e:;
    if (arg3 == 0)
    {
        goto L_100f4052;
    }
E_100f3f7a:;
    *arg3 = eax;
    *out_esi = l_4.f_0;
    *out_edi = edi;
    return 0x13u;
L_100f3f85:;
E_100f3f85:;
    self->f_20c = 0xffffffffu;
    *out_esi = l_4.f_0;
    *out_edi = edi;
    return 0x16u;
L_100f3f98:;
E_100f3f98:;
    if (((int32_t)self->f_20c) >= 0)
    {
        eax = self->f_20c;
        goto L_100f400c;
    }
E_100f3fa2:;
    t2 = self->f_208;
    l_8.f_0 = t2;
    *out_eax = t2;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t3 = pol_viewer_api_slot_e68((void *)((struct o_100f3f10_1 *)(*out_ecx)), (*out_edx));
    t4 = (uintptr_t)((struct o_100f3f10_1 *)(*out_ecx));
    t5 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        sf = ((int32_t)t3) < 0;
        goto L_100f3fbe;
    }
E_100f3fb5:;
    *out_esi = l_4.f_0;
    *out_edi = (uint32_t)in_edi;
    return 0x16u;
L_100f3fbe:;
E_100f3fbe:;
    if (!sf)
    {
        goto L_100f3fd3;
    }
E_100f3fc0:;
    if (arg3 != 0)
    {
    E_100f3fc8:;
        *arg3 = eax;
    }
E_100f3fca:;
    t6 = self->f_208;
    l_8.f_0 = t6;
    ecx = t6;
L_100f4040:;
E_100f4040:;
    pol_viewer_api_slot_e6c(((void *)(*out_ecx)), (*out_edx));
    self->f_208 = 0xffffffffu;
    edi = (uint32_t)in_edi;
L_100f4052:;
E_100f4052:;
    *out_esi = l_4.f_0;
    *out_edi = edi;
    return 0x13u;
L_100f3fd3:;
E_100f3fd3:;
    t7 = self->f_a0->f_38;
    t8 = (uintptr_t)self->f_a0;
    t9 = self->f_a0->f_38;
    self->f_20c = t7;
    if (((int32_t)t9) > 0)
    {
        eax = t7;
        goto L_100f3fef;
    }
    edx = t8;
E_100f3fe6:;
    t10 = self->f_208;
    l_8.f_0 = t10;
    eax = t10;
L_100f4062:;
E_100f4062:;
    pol_viewer_api_slot_e6c(((void *)(*out_ecx)), (*out_edx));
    self->f_208 = 0xffffffffu;
    *out_esi = l_4.f_0;
    *out_edi = (uint32_t)in_edi;
    return 0x17u;
L_100f3fef:;
E_100f3fef:;
    l_8.f_0 = eax;
    t11 = self->f_a4;
    l_c.f_0 = t11;
    t12 = self->f_208;
    l_10.f_0 = t12;
    *out_eax = eax;
    *out_edx = t12;
    t13 = pol_viewer_api_slot_e80(((void *)(*out_ecx)), (*out_edx));
    t14 = (*out_edx);
    if (((int32_t)t13) >= 0)
    {
        goto L_100f4024;
    }
    eax = t13;
    edx = t14;
E_100f400a:;
L_100f402f:;
E_100f402f:;
    if (arg3 != 0)
    {
    E_100f4037:;
        *arg3 = eax;
    }
E_100f4039:;
    t18 = self->f_208;
    l_8.f_0 = t18;
    eax = t18;
    ecx = (uintptr_t)arg3;
    goto L_100f4040;
L_100f400c:;
E_100f400c:;
    l_8.f_0 = (uintptr_t)(&arg_at_4);
    t15 = self->f_208;
    l_c.f_0 = t15;
    *out_eax = eax;
    *out_edx = t15;
    t16 = pol_viewer_api_slot_e84((void *)((struct o_100f3f10_1 *)(*out_ecx)), (*out_edx));
    t17 = (*out_edx);
    if (t16 != 0)
    {
        eax = t16;
        edx = t17;
        sf = ((int32_t)t16) < 0;
        goto L_100f402d;
    }
L_100f4024:;
E_100f4024:;
    *out_esi = l_4.f_0;
    *out_edi = (uint32_t)in_edi;
    return 0x16u;
L_100f402d:;
E_100f402d:;
    if (!sf)
    {
        goto L_100f405b;
    }
    goto L_100f402f;
L_100f405b:;
E_100f405b:;
    t19 = self->f_208;
    l_8.f_0 = t19;
    ecx = t19;
    goto L_100f4062;
L_100f407d:;
E_100f407d:;
    if (((int32_t)self->f_208) >= 0)
    {
        eax = self->f_208;
    E_100f4087:;
        l_8.f_0 = eax;
        pol_viewer_api_slot_e6c((void *)((struct o_100f3f10_1 *)(*out_ecx)), (*out_edx));
        self->f_208 = 0xffffffffu;
    }
E_100f409a:;
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    return 6u;
L_100f40a3:;
E_100f40a3:;
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    return 0x15u;
}

#undef arg_at_4
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_fileWrite(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) FFMsg_MsgOperation_fileWrite(((a0) == 0x100f3f20u ? 1u : (a0) == 0x100f3f27u ? 2u : (a0) == 0x100f3f30u ? 3u : (a0) == 0x100f3f43u ? 4u : (a0) == 0x100f3f47u ? 5u : (a0) == 0x100f3f51u ? 6u : (a0) == 0x100f3f6eu ? 7u : (a0) == 0x100f3f7au ? 8u : (a0) == 0x100f3f85u ? 9u : (a0) == 0x100f3f98u ? 10u : (a0) == 0x100f3fa2u ? 11u : (a0) == 0x100f3fb5u ? 12u : (a0) == 0x100f3fbeu ? 13u : (a0) == 0x100f3fc0u ? 14u : (a0) == 0x100f3fc8u ? 15u : (a0) == 0x100f3fcau ? 16u : (a0) == 0x100f3fd3u ? 17u : (a0) == 0x100f3fe6u ? 18u : (a0) == 0x100f3fefu ? 19u : (a0) == 0x100f400au ? 20u : (a0) == 0x100f400cu ? 21u : (a0) == 0x100f4024u ? 22u : (a0) == 0x100f402du ? 23u : (a0) == 0x100f402fu ? 24u : (a0) == 0x100f4037u ? 25u : (a0) == 0x100f4039u ? 26u : (a0) == 0x100f4040u ? 27u : (a0) == 0x100f4052u ? 28u : (a0) == 0x100f405bu ? 29u : (a0) == 0x100f4062u ? 30u : (a0) == 0x100f407du ? 31u : (a0) == 0x100f4087u ? 32u : (a0) == 0x100f409au ? 33u : (a0) == 0x100f40a3u ? 34u : 0u), (struct o_100f3f10_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (struct o_100f3f10_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
