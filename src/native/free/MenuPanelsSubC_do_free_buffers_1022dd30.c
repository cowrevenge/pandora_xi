/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022dd30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MenuPanelsSubC_do_free_buffers_1022dd30.h"
#include "KaListBox_SetCursor_10221b90.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaListBox_free_buffers_10221a30.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "MenuPanelsSubC_do_game_get_global_indirect_a_1022dfa0.h"
#include "MenuPanelsSubC_do_game_get_global_indirect_f_1022e3a0.h"
#include "MenuPanels_get_member_indirect_a_1022ee80.h"

void MenuPanelsSubC_do_free_buffers(uint32_t pnx_entry, struct o_1022dd30_1 *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1022dd30_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_1022dd30_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022dd41;
        case 2:
            self = ((struct o_1022dd30_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022dd4a;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022dd8a;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022dd8f;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022dd91;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022dd9f;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022dda7;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022dda9;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022ddba;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022ddc2;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022ddc4;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022ddd8;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022dde3;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022ddf0;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022ddf4;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022ddf9;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022de02;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022de11;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022de1a;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022de23;
        case 21:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022de29;
        case 22:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022de31;
        case 23:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022de33;
        case 24:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022de41;
        case 25:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022de5c;
        default:
            break;
    }
    if (((int32_t)arg_0x4) < 0)
    {
        loc_4 = (uintptr_t)self;
    }
    else
    {
        edi = arg_0x4;
    E_1022dd41:;
        if (((int32_t)edi) >= 15)
        {
            loc_4 = (uintptr_t)self;
        }
        else
        {
        E_1022dd4a:;
            ((XI_AT(-20) KaListBox_free_buffers((struct o_10221a30_0 *)self, in_edx, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            t1 = (*out_edx);
            self->f_6c = edi;
            *out_eax = (uint32_t)edi * 9u;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t2 = (MenuPanels_get_member_indirect_a((struct o_1022ee80_0 *)(&g_10667a90.a_0[(int32_t)((uint32_t)edi)]), &pnx_callee_eax), pnx_callee_eax);
            }
            *out_edx = (uint32_t)t2 + 3u;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                *out_ecx = (uintptr_t)self;
                ((XI_AT(-36) KaMenuMagicSel_fn_10221900(0u, (uint32_t)t2 + 3u, 0u, 8u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            }
            t3 = (*out_edx);
            t4 = self->f_44;
            self->f_1c = (uintptr_t)c_1022eab0;
            if (((int32_t)t4) <= 0)
            {
                edx = t3;
                ebx = t2;
                loc_4 = t2;
            E_1022dd8f:;
                eax = 0u;
            }
            else
            {
                edx = t3;
                ebx = t2;
                loc_4 = t2;
            E_1022dd8a:;
                eax = (uintptr_t)self->f_20;
            }
        E_1022dd91:;
            ((struct o_1011e200_v5 *)eax)->f_0 = 0xffffffffu;
            if (((int32_t)self->f_44) <= 1)
            {
                eax = self->f_44;
            E_1022dda7:;
                edi = 0u;
            }
            else
            {
                eax = self->f_44;
            E_1022dd9f:;
                edi = (uintptr_t)(&self->f_20->f_8);
            }
        E_1022dda9:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t5 = (XI_AT(-20) MenuPanelsSubC_do_game_get_global_indirect_a(0u, (uintptr_t)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (struct o_1022dfa0_8 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t6 = (*out_edx);
            *((uintptr_t *)edi) = t5;
            if (((int32_t)self->f_44) <= 2)
            {
                edx = t6;
            E_1022ddc2:;
                eax = 0u;
            }
            else
            {
                edx = t6;
            E_1022ddba:;
                eax = (uintptr_t)(((unsigned char *)(self->f_20) + XI_BY(0x10, 0x18)));
            }
        E_1022ddc4:;
            ((struct o_1011e200_v5 *)eax)->f_0 = 0xfffffffeu;
            arg_0x4 = 0u;
            if (((int32_t)ebx) <= 0)
            {
                goto L_1022de23;
            }
        E_1022ddd8:;
            ebx = 0x18u;
            ebp = 3u;
            edi = 0u;
        L_1022dde3:;
        E_1022dde3:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t7 = (XI_AT(-28) MenuPanelsSubC_do_game_get_global_indirect_f(0u, (struct o_1022de70_1 *)self, edi, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
            }
            t8 = (*out_edx);
            if (t7 != 1u)
            {
                edx = t8;
            }
            else
            {
                edx = t8;
            E_1022ddf0:;
                if (((int32_t)ebp) >= 0)
                {
                E_1022ddf4:;
                    if (((int32_t)ebp) < ((int32_t)self->f_44))
                    {
                    E_1022ddf9:;
                        if (((uintptr_t)(((unsigned char *)(self->f_20) + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)))) != 0)
                        {
                            eax = (uintptr_t)(((unsigned char *)(self->f_20) + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)));
                        E_1022de02:;
                            t9 = arg_0x4;
                            ((struct o_1011e200_v5 *)eax)->f_0 = edi;
                            arg_0x4 = (uint32_t)t9 + 1u;
                            edx = (uint32_t)t9 + 1u;
                            ebx = (uint32_t)ebx + 8u;
                            ebp = ebp + 1u;
                        }
                    }
                }
            }
        E_1022de11:;
            if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)loc_4))
            {
                eax = loc_4;
                edi = (uint32_t)edi + 1u;
                goto L_1022dde3;
            }
        E_1022de1a:;
            if (arg_0x4 != 0)
            {
                goto L_1022de41;
            }
        L_1022de23:;
        E_1022de23:;
            if (((int32_t)self->f_44) <= 3)
            {
            E_1022de31:;
                eax = 0u;
            }
            else
            {
            E_1022de29:;
                eax = (uintptr_t)(((unsigned char *)(self->f_20) + XI_BY(0x18, 0x24)));
            }
        E_1022de33:;
            ((struct o_1011e200_v5 *)eax)->f_0 = 0xfffffffbu;
            arg_0x4 = 1u;
        L_1022de41:;
        E_1022de41:;
            t10 = (uint32_t)arg_0x4 + 3u;
            *out_eax = t10;
            t11 = (XI_AT(-28) KaListBox_SetListCnt((struct o_10221a80_0 *)self, t10, 0u, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
            t12 = (*out_edx);
            (XI_AT(-24) KaListBox_SetCursor((struct o_10221b90_0 *)self, 1u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
        }
    }
E_1022de5c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_do_free_buffers(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a15) MenuPanelsSubC_do_free_buffers(((a0) == 0x1022dd41u ? 1u : (a0) == 0x1022dd4au ? 2u : (a0) == 0x1022dd8au ? 3u : (a0) == 0x1022dd8fu ? 4u : (a0) == 0x1022dd91u ? 5u : (a0) == 0x1022dd9fu ? 6u : (a0) == 0x1022dda7u ? 7u : (a0) == 0x1022dda9u ? 8u : (a0) == 0x1022ddbau ? 9u : (a0) == 0x1022ddc2u ? 10u : (a0) == 0x1022ddc4u ? 11u : (a0) == 0x1022ddd8u ? 12u : (a0) == 0x1022dde3u ? 13u : (a0) == 0x1022ddf0u ? 14u : (a0) == 0x1022ddf4u ? 15u : (a0) == 0x1022ddf9u ? 16u : (a0) == 0x1022de02u ? 17u : (a0) == 0x1022de11u ? 18u : (a0) == 0x1022de1au ? 19u : (a0) == 0x1022de23u ? 20u : (a0) == 0x1022de29u ? 21u : (a0) == 0x1022de31u ? 22u : (a0) == 0x1022de33u ? 23u : (a0) == 0x1022de41u ? 24u : (a0) == 0x1022de5cu ? 25u : 0u), (struct o_1022dd30_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (struct o_1022dd30_1 *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
