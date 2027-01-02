/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10125170 */
#define XI_TYPED
#include "NetCellFont_UpdateHoldState5_10125170.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "menu_keytops3_fn_102394b0_102394b0.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t NetCellFont_UpdateHoldState5(uint32_t pnx_entry, struct o_10125170_1 *self, uint32_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10125170_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d14;
    double d16;
    double d19;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t t1;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t15;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t20;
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
            eax = (*out_eax);
            self = ((struct o_10125170_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10125181;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10125170_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10125185;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10125170_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1012518d;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10125170_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1012519b;
        case 5:
            eax = (*out_eax);
            self = ((struct o_10125170_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101251a6;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10125170_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101251c9;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10125170_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101251cd;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10125170_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101251e2;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10125170_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101251e8;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10125170_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101251fa;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10125170_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101251fe;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10125170_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1012521b;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10125170_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10125222;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10125170_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1012522b;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10125170_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10125233;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10125170_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10125256;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10125170_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10125266;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10125170_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1012526d;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10125170_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10125274;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10125170_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1012527d;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10125170_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1012528a;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10125170_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10125291;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10125170_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1012529b;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10125170_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101252a6;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10125170_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101252ad;
        default:
            break;
    }
    if (self->a_34[25] == 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->a_34[25];
        goto L_101252a6;
    }
    eax = (in_eax & 0xffffff00u) | self->a_34[25];
E_10125181:;
    if (((uint8_t)eax) <= 2u)
    {
        goto L_101251a6;
    }
E_10125185:;
    if (((uint8_t)eax) != 5u)
    {
        goto L_101252a6;
    }
E_1012518d:;
    if (self->f_88 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_88;
        loc_4 = (uintptr_t)self;
        goto L_101252ad;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_88;
E_1012519b:;
    self->a_34[25] = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101251a6:;
E_101251a6:;
    *out_edx = in_edx;
    {
        l_20.f_0 = 0x3eu;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebx;
        t1 = (uint32_t)(XI_AT(-36) CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), 0x8cu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t1);
        edi = 1u;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t1);
    E_101251c9:;
        if (((uint8_t)ebx) == 0u)
        {
        E_101251cd:;
            *out_ebx = ebx;
            *out_edx = edx;
            {
                l_20.f_0 = 0x3eu;
                l_10.f_0 = in_edi;
                l_c.f_0 = in_esi;
                l_8.f_0 = in_ebx;
                t7 = (uint32_t)(XI_AT(-36) CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), 0x8bu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
            }
            t8 = (*out_ecx);
            t9 = (*out_edx);
            eax = t7;
            ecx = t8;
            edx = t9;
            ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)t7);
        }
    E_101251e2:;
        edi = *((uintptr_t *)&g_104e1958.a_0[0].p_3f0);
    }
E_101251e8:;
    d10 = (double)self->f_78;
    if ((xi_fsw(d10, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d10, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_1012521b;
    }
    eax = xi_fsw(d10, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
E_101251fa:;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_1012521b;
    }
E_101251fe:;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    d14 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d14);
    t15 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    d16 = xi_fr(pnx_fcw, ((double)self->f_78) - ((double)((int32_t)((uint32_t)((int16_t)t15)))));
    self->f_78 = (float)((float)d16);
    eax = (uint32_t)((int16_t)t15);
    loc_4 = (uint32_t)((int16_t)t15);
L_10125222:;
E_10125222:;
    if (((uint8_t)ebx) != 1u)
    {
        goto L_101252ad;
    }
E_1012522b:;
    if (self->a_34[(int32_t)((uint32_t)edi)] == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->a_34[(int32_t)((uint32_t)edi)];
        goto L_101252ad;
    }
E_10125233:;
    t17 = self->f_8 - (*(uint32_t *)((unsigned char *)self + 32 + ((int32_t)((uint32_t)edi)) * 8));
    t18 = self->f_4 - (*(uint32_t *)((unsigned char *)self + 28 + ((int32_t)((uint32_t)edi)) * 8));
    if (((int32_t)((t17 * t17) + ((uint32_t)t18 * (uint32_t)t18))) > 64)
    {
        eax = t18;
        ecx = (uint32_t)t18 * (uint32_t)t18;
        edx = (t17 * t17) + ((uint32_t)t18 * (uint32_t)t18);
        goto L_10125266;
    }
    eax = t18;
    ecx = (uint32_t)t18 * (uint32_t)t18;
    edx = (t17 * t17) + ((uint32_t)t18 * (uint32_t)t18);
E_10125256:;
    d19 = (double)self->f_78;
    if (!(d19 <= ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d19, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_101252ad;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d19, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
L_10125266:;
E_10125266:;
    if (self->a_34[32] != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->a_34[32];
        goto L_101252ad;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->a_34[32];
E_1012526d:;
    if (self->a_34[33] != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->a_34[33];
        goto L_101252ad;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->a_34[33];
E_10125274:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (menu_keytops3_fn_102394b0(&pnx_callee_eax), pnx_callee_eax);
    }
    if (t20 != 0)
    {
        eax = t20;
        goto L_10125291;
    }
E_1012527d:;
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 == 0x60u)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_0;
        goto L_10125291;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_0;
E_1012528a:;
    if (eax != 0xd0u)
    {
        goto L_101252ad;
    }
L_10125291:;
E_10125291:;
    if (self->f_88 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_88;
        goto L_101252ad;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_88;
E_1012529b:;
    self->a_34[25] = (uint8_t)5u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1012521b:;
E_1012521b:;
    *(uint32_t *)&self->f_78 = 0x41c80000u;
    loc_4 = (uintptr_t)self;
    goto L_10125222;
L_101252a6:;
E_101252a6:;
    *(uint32_t *)&self->f_78 = 0x41c80000u;
    loc_4 = (uintptr_t)self;
L_101252ad:;
E_101252ad:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_UpdateHoldState5(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a11) NetCellFont_UpdateHoldState5(((a0) == 0x10125181u ? 1u : (a0) == 0x10125185u ? 2u : (a0) == 0x1012518du ? 3u : (a0) == 0x1012519bu ? 4u : (a0) == 0x101251a6u ? 5u : (a0) == 0x101251c9u ? 6u : (a0) == 0x101251cdu ? 7u : (a0) == 0x101251e2u ? 8u : (a0) == 0x101251e8u ? 9u : (a0) == 0x101251fau ? 10u : (a0) == 0x101251feu ? 11u : (a0) == 0x1012521bu ? 12u : (a0) == 0x10125222u ? 13u : (a0) == 0x1012522bu ? 14u : (a0) == 0x10125233u ? 15u : (a0) == 0x10125256u ? 16u : (a0) == 0x10125266u ? 17u : (a0) == 0x1012526du ? 18u : (a0) == 0x10125274u ? 19u : (a0) == 0x1012527du ? 20u : (a0) == 0x1012528au ? 21u : (a0) == 0x10125291u ? 22u : (a0) == 0x1012529bu ? 23u : (a0) == 0x101252a6u ? 24u : (a0) == 0x101252adu ? 25u : 0u), (struct o_10125170_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10125170_1 *)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
