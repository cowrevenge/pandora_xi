/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f40c0 */
#define XI_TYPED
#include "FFMsg_MsgOperation_fileRead_100f40c0.h"
#include "pol_viewer_api_slot_e64_10310ebf.h"
#include "pol_viewer_api_slot_e68_10310eca.h"
#include "pol_viewer_api_slot_e6c_10310ed5.h"
#include "pol_viewer_api_slot_e78_10310ef6.h"
#include "pol_viewer_api_slot_e7c_10310f01.h"

uint32_t FFMsg_MsgOperation_fileRead(uint32_t pnx_entry, struct o_100f40c0_1 *self, uint32_t arg1, uintptr_t *arg2, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_sf, struct o_100f40c0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t edx;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_100f40c0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f40d0;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f40c0_1 *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f40d7;
        case 3:
            eax = (*out_eax);
            self = ((struct o_100f40c0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f40e0;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f40c0_1 *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            goto E_100f40fb;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            sf = in_sf;
            goto E_100f4107;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f40c0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            goto E_100f4112;
        case 7:
            eax = (*out_eax);
            self = ((struct o_100f40c0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f4125;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f40c0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f412f;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f40c0_1 *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            goto E_100f4142;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f40c0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            goto E_100f414b;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f40c0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            goto E_100f414d;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            goto E_100f4155;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            goto E_100f4157;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f40c0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            goto E_100f4160;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f40c0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            goto E_100f4173;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f40c0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            goto E_100f417c;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f40c0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            goto E_100f4197;
        case 18:
            eax = (*out_eax);
            self = ((struct o_100f40c0_1 *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f4199;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f40c0_1 *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            goto E_100f41b1;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f40c0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            goto E_100f41ba;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f40c0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            goto E_100f41bc;
        case 22:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            goto E_100f41c4;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f40c0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            goto E_100f41c6;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f40c0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            goto E_100f41cd;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f40c0_1 *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            goto E_100f41df;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f40c0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            goto E_100f41e8;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f40c0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            goto E_100f41ef;
        case 28:
            eax = (*out_eax);
            self = ((struct o_100f40c0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f420a;
        case 29:
            eax = (*out_eax);
            self = ((struct o_100f40c0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f4214;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f40c0_1 *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f4227;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f40c0_1 *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f4230;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    if (arg1 > 3u)
    {
        goto L_100f4230;
    }
E_100f40d0:;
    switch (arg1)
    {
        case 3:
            goto L_100f40d7;
        case 0:
            goto L_100f40e0;
        case 1:
            goto L_100f4125;
        case 2:
            goto L_100f420a;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100f40d7:;
E_100f40d7:;
    *out_esi = in_esi;
    return 3u;
L_100f40e0:;
E_100f40e0:;
    l_8.f_0 = 1u;
    l_c.f_0 = (uintptr_t)(&self->p_e48);
    *out_eax = (uintptr_t)(&self->p_e48);
    t20 = pol_viewer_api_slot_e64((void *)((struct o_100f40c0_1 *)(*out_ecx)), (*out_edx));
    self->f_208 = t20;
    if (((int32_t)t20) >= 0)
    {
        goto L_100f4112;
    }
    eax = t20;
E_100f40fb:;
    if (arg2 == 0)
    {
        goto L_100f41df;
    }
E_100f4107:;
    *arg2 = eax;
    *out_esi = l_4.f_0;
    return 0x12u;
L_100f4112:;
E_100f4112:;
    self->f_20c = 0xffffffffu;
    *out_esi = l_4.f_0;
    return 0x16u;
L_100f4125:;
E_100f4125:;
    if (((int32_t)self->f_20c) >= 0)
    {
        goto L_100f4199;
    }
    eax = self->f_20c;
E_100f412f:;
    t2 = self->f_208;
    l_8.f_0 = t2;
    *out_eax = eax;
    *out_ecx = t2;
    *out_edx = in_edx;
    t3 = pol_viewer_api_slot_e68((void *)(*out_ecx), (*out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        sf = ((int32_t)t3) < 0;
        goto L_100f414b;
    }
E_100f4142:;
    *out_esi = l_4.f_0;
    return 0x16u;
L_100f414b:;
E_100f414b:;
    if (!sf)
    {
        goto L_100f4160;
    }
E_100f414d:;
    if (arg2 != 0)
    {
    E_100f4155:;
        *arg2 = eax;
    }
E_100f4157:;
    t6 = self->f_208;
    l_8.f_0 = t6;
    ecx = (uintptr_t)arg2;
    edx = t6;
L_100f41cd:;
E_100f41cd:;
    pol_viewer_api_slot_e6c(((void *)(*out_ecx)), (*out_edx));
    self->f_208 = 0xffffffffu;
L_100f41df:;
E_100f41df:;
    *out_esi = l_4.f_0;
    return 0x12u;
L_100f4160:;
E_100f4160:;
    t7 = self->f_a0->f_38;
    t8 = self->f_a0->f_38;
    self->f_20c = t7;
    if (((int32_t)t8) > 0)
    {
        eax = t7;
        goto L_100f417c;
    }
    eax = t7;
E_100f4173:;
    t9 = self->f_208;
    l_8.f_0 = t9;
    ecx = t9;
L_100f41ef:;
E_100f41ef:;
    pol_viewer_api_slot_e6c(((void *)(*out_ecx)), (*out_edx));
    self->f_208 = 0xffffffffu;
    *out_esi = l_4.f_0;
    return 0x17u;
L_100f417c:;
E_100f417c:;
    l_8.f_0 = eax;
    t10 = self->f_a4;
    l_c.f_0 = t10;
    t11 = self->f_208;
    l_10.f_0 = t11;
    *out_eax = t11;
    *out_edx = t10;
    t12 = pol_viewer_api_slot_e78(((void *)(*out_ecx)), (uint32_t)(*out_edx));
    t13 = (uint32_t)(*out_edx);
    if (((int32_t)t12) >= 0)
    {
        goto L_100f41b1;
    }
    eax = t12;
    edx = t13;
E_100f4197:;
L_100f41bc:;
E_100f41bc:;
    if (arg2 != 0)
    {
    E_100f41c4:;
        *arg2 = eax;
    }
E_100f41c6:;
    t18 = self->f_208;
    l_8.f_0 = t18;
    ecx = t18;
    goto L_100f41cd;
L_100f4199:;
E_100f4199:;
    l_8.f_0 = (uintptr_t)(&arg_at_4);
    t14 = self->f_208;
    l_c.f_0 = t14;
    *out_eax = t14;
    *out_ecx = (uintptr_t)self;
    *out_edx = (uintptr_t)(&arg_at_4);
    t15 = pol_viewer_api_slot_e7c((void *)((struct o_100f40c0_1 *)(*out_ecx)), (*out_edx));
    t16 = (uintptr_t)((struct o_100f40c0_1 *)(*out_ecx));
    t17 = (*out_edx);
    if (t15 != 0)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        sf = ((int32_t)t15) < 0;
        goto L_100f41ba;
    }
L_100f41b1:;
E_100f41b1:;
    *out_esi = l_4.f_0;
    return 0x16u;
L_100f41ba:;
E_100f41ba:;
    if (!sf)
    {
        goto L_100f41e8;
    }
    goto L_100f41bc;
L_100f41e8:;
E_100f41e8:;
    t19 = self->f_208;
    l_8.f_0 = t19;
    edx = t19;
    goto L_100f41ef;
L_100f420a:;
E_100f420a:;
    if (((int32_t)self->f_208) >= 0)
    {
        eax = self->f_208;
    E_100f4214:;
        l_8.f_0 = eax;
        pol_viewer_api_slot_e6c((void *)((struct o_100f40c0_1 *)(*out_ecx)), (*out_edx));
        self->f_208 = 0xffffffffu;
    }
E_100f4227:;
    *out_esi = in_esi;
    return 6u;
L_100f4230:;
E_100f4230:;
    *out_esi = in_esi;
    return 0x15u;
}

#undef arg_at_4
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_fileRead(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) FFMsg_MsgOperation_fileRead(((a0) == 0x100f40d0u ? 1u : (a0) == 0x100f40d7u ? 2u : (a0) == 0x100f40e0u ? 3u : (a0) == 0x100f40fbu ? 4u : (a0) == 0x100f4107u ? 5u : (a0) == 0x100f4112u ? 6u : (a0) == 0x100f4125u ? 7u : (a0) == 0x100f412fu ? 8u : (a0) == 0x100f4142u ? 9u : (a0) == 0x100f414bu ? 10u : (a0) == 0x100f414du ? 11u : (a0) == 0x100f4155u ? 12u : (a0) == 0x100f4157u ? 13u : (a0) == 0x100f4160u ? 14u : (a0) == 0x100f4173u ? 15u : (a0) == 0x100f417cu ? 16u : (a0) == 0x100f4197u ? 17u : (a0) == 0x100f4199u ? 18u : (a0) == 0x100f41b1u ? 19u : (a0) == 0x100f41bau ? 20u : (a0) == 0x100f41bcu ? 21u : (a0) == 0x100f41c4u ? 22u : (a0) == 0x100f41c6u ? 23u : (a0) == 0x100f41cdu ? 24u : (a0) == 0x100f41dfu ? 25u : (a0) == 0x100f41e8u ? 26u : (a0) == 0x100f41efu ? 27u : (a0) == 0x100f420au ? 28u : (a0) == 0x100f4214u ? 29u : (a0) == 0x100f4227u ? 30u : (a0) == 0x100f4230u ? 31u : 0u), (struct o_100f40c0_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_100f40c0_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
