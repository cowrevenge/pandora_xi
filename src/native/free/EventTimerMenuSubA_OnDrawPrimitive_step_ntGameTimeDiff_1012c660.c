/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012c660 */
#define XI_TYPED
#include "EventTimerMenuSubA_OnDrawPrimitive_step_ntGameTimeDiff_1012c660.h"
#include "Acter_GetMaskedFlagByte_wrapper_10087740.h"
#include "Acter_GetMaskedFlagByte_wrapper_a_10087720.h"
#include "Acter_GetMaskedFlagByte_wrapper_b_10087700.h"
#include "AtelIdle_wraps_GetMaskedFlagByte_b_10087690.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "format_hours_minutes_seconds_101c93c0.h"
#include "ntGameTimeDiff_10103a50.h"

/* not converted yet: draw_string_right */
#ifdef XI_JUDGE32
#include "draw_string_right_101c9b50.h"
#ifdef XI_STACK
#define draw_string_right(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36) ((uintptr_t)(uint32_t)(draw_string_right)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (a25), (uint32_t)(uintptr_t)(a26), (a27), (a28), (a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34), (uint32_t *)(uintptr_t)(a35), (uint32_t *)(uintptr_t)(a36)))
#else
#define draw_string_right(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36) ((uintptr_t)(uint32_t)(draw_string_right)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (a25), (uint32_t)(uintptr_t)(a26), (a27), (a28), (a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34), (uint32_t *)(uintptr_t)(a35), (uint32_t *)(uintptr_t)(a36)))
#endif
#else
extern uintptr_t draw_string_right(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define draw_string_right(sp, ...) (draw_string_right)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void EventTimerMenuSubA_OnDrawPrimitive_step_ntGameTimeDiff(uint32_t pnx_entry, struct o_1012c660_1 *self, uint32_t arg1, uintptr_t arg2, uint32_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, struct o_1012c660_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct x_YmMcb l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d28;
    double d31;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_44;
    uintptr_t loc_50;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = (uint32_t)machine_edi;
            in_esi = l_50.f_0;
            *out_esi = l_50.f_0;
            goto E_1012c673;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_1012c6c6;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_1012c6cb;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_1012c6d9;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_1012c6e0;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_1012c6f8;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_1012c6fc;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_1012c700;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_1012c706;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_1012c71b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_1012c721;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_1012c726;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_1012c734;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012c778;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_1012c780;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012c7bb;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012c7db;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_1012c7e1;
        default:
            break;
    }
    l_50.f_0 = in_esi;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (uint32_t)AtelIdle_wraps_GetMaskedFlagByte_b(&pnx_callee_eax, out_ecx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        loc_50 = in_esi;
    }
    else
    {
        ecx = t2;
        edx = t3;
    E_1012c673:;
        l_54.f_0 = in_ebx;
        l_58.f_0 = in_ebp;
        l_5c.f_0 = in_edi;
        t4 = ((uint32_t)((int16_t)(arg1 >> 0x10u))) + 6u;
        l_44.f_0 = t4;
        *out_ecx = ecx;
        *out_edx = edx;
        t5 = Acter_GetMaskedFlagByte_wrapper_b(t4);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        *out_ecx = t6;
        *out_edx = t7;
        t8 = Acter_GetMaskedFlagByte_wrapper_a(&pnx_callee_eax, out_ecx);
        t9 = (uint32_t)(*out_ecx);
        t10 = (*out_edx);
        l_60.f_0 = (uint32_t)(t5 + t8);
        *out_ecx = t9;
        *out_edx = t10;
        {
            pnx_callee_eax = (*out_eax);
            t11 = ((XI_AT(-100) ntGameTimeDiff(t5 + t8, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t12 = (uint32_t)(*out_ecx);
        t13 = (*out_edx);
        l_64.f_0 = t11;
        l_4c.f_0 = t11;
        *out_ebx = ((uint32_t)((int16_t)arg2)) - 0x10u;
        *out_ecx = t12;
        *out_edx = t13;
        {
            l_60.f_0 = l_60.f_0;
            l_5c.f_0 = in_edi;
            t14 = (XI_AT(-104) format_hours_minutes_seconds(t11, (*out_ebp), (*out_edx), (*out_esi), out_ecx));
        }
        t15 = (*out_ecx);
        t16 = (*out_edx);
        l_68.f_0 = t14;
        l_6c.f_0 = (uintptr_t)(&g_1036c010);
        l_70.f_0 = (uintptr_t)(&l_40);
        *out_ebx = ((uint32_t)((int16_t)arg2)) - 0x10u;
        *out_eax = (uintptr_t)(&l_40);
        *out_ecx = t15;
        *out_edx = t16;
        {
            l_68.f_0 = t14;
            l_64.f_0 = l_64.f_0;
            l_60.f_0 = l_60.f_0;
            pnx_callee_eax = (*out_eax);
            t17 = ((uint32_t)fn_10312031(-116, 0x0u, (*out_ecx), (uintptr_t)(&l_40), (uintptr_t)(&g_1036c010), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_1036c010)));
        }
        t18 = (*out_ecx);
        t19 = (*out_edx);
        *out_ecx = t18;
        *out_edx = t19;
        t20 = Acter_GetMaskedFlagByte_wrapper(t17, &pnx_callee_eax);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        if (t20 != 0)
        {
            eax = t20;
            ecx = t21;
            edx = t22;
            ebp = t11;
            loc_44 = l_44.f_0;
        }
        else
        {
            ecx = t21;
            edx = t22;
            ebp = t11;
            loc_44 = l_44.f_0;
        E_1012c6c6:;
            eax = 0x3cu;
        }
    E_1012c6cb:;
        if (ebp != 0)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)ebp < (uint32_t)eax);
            ecx = ((uint32_t)ecx & 0xffffff00u) | (ebp == 0);
        E_1012c6e0:;
            t23 = ((-(((uint8_t)eax) != 0u)) & 0xffffbfc0u) - 0x7f7f7f80u;
            edx = t23;
            ebp = l_4c.f_0;
            edi = t23;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)ebp < (uint32_t)eax);
            ecx = ((uint32_t)ecx & 0xffffff00u) | (ebp == 0);
        E_1012c6d9:;
            edi = 0x80606060u;
        }
    E_1012c6f8:;
        if (((uint8_t)eax) == 0u)
        {
            goto L_1012c706;
        }
    E_1012c6fc:;
        if (((uint8_t)ecx) != 0u)
        {
            goto L_1012c706;
        }
    E_1012c700:;
        self->f_1c = (uint8_t)(self->f_1c | 1u);
    L_1012c71b:;
    E_1012c71b:;
        if (self->f_1c & 1u)
        {
        E_1012c721:;
            if (self->f_18 == ebp)
            {
            E_1012c734:;
                *out_ecx = ecx;
                t26 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
                t27 = (*out_ecx);
                d28 = xi_fpop(pnx_st, pnx_top);
                t29 = self->f_20;
                t30 = (uint32_t)(((int32_t)((uint32_t)t29 << 0x17u)) >> 0x17u);
                l_48.f_0 = t30;
                d31 = xi_fr(pnx_fcw, ((double)((int32_t)t30)) - xi_fr(pnx_fcw, d28 * ((double)g_1032a3e8)));
                xi_fpush(pnx_st, pnx_top, d31);
                t32 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                t33 = ((t32 ^ (uint32_t)t29) & 0x1ffu) ^ (uint32_t)t29;
                t34 = l_4c.f_0;
                self->f_20 = t33;
                if (((int32_t)((uint32_t)t33 << 0x17u)) >= 268435456)
                {
                    ebp = t34;
                    loc_44 = l_44.f_0;
                }
                else
                {
                    eax = t33;
                    ebp = t34;
                E_1012c778:;
                    t35 = ((((uint32_t)eax & 0xffff00ffu) | ((((uint32_t)eax >> 8u) & 0xfeu) << 8u)) & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
                    self->f_20 = t35;
                    loc_44 = l_44.f_0;
                }
            }
            else
            {
            E_1012c726:;
                t25 = ((((uint32_t)self->f_20 & 0xffff00ffu) | ((((uint32_t)self->f_20 >> 8u) & 0xfeu) << 8u)) & 0xffffff00u) | ((uint8_t)((uint32_t)self->f_20 | 0xffu));
                self->f_20 = t25;
            }
        }
    E_1012c780:;
        l_60.f_0 = 0x3f800000u;
        l_64.f_0 = 0x3f800000u;
        l_68.f_0 = 1u;
        t36 = (((uint32_t)(((int32_t)((uint32_t)self->f_20 << 0x17u)) >> 0x17u)) << 0x18u) ^ ((uint32_t)edi & 0xffffffu);
        l_6c.f_0 = t36;
        l_70.f_0 = (uintptr_t)(&l_40);
        l_74.f_0 = (uintptr_t)((void *)loc_44);
        t37 = ((uint32_t)((int16_t)arg2)) - 0x10u;
        l_78.f_0 = t37;
        {
            l_68.f_0 = 1u;
            ((uint32_t)draw_string_right(-124, 0x0u, (uintptr_t)((void *)loc_44), 0x3f800000u, (uintptr_t)(&l_40), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t37, (uintptr_t)((void *)loc_44), t36, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        if (self->f_28 != 0u)
        {
            ecx = self->f_28;
        E_1012c7bb:;
            l_60.f_0 = 0u;
            l_64.f_0 = 0u;
            l_68.f_0 = 0x80808080u;
            t38 = ((uint32_t)((int16_t)(arg1 >> 0x10u))) + 4u;
            l_6c.f_0 = t38;
            t39 = ((uint32_t)((int16_t)arg1)) + 4u;
            l_70.f_0 = t39;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-116) YmMenuShape_Draw(0u, ecx, 0u, t39, t38, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
        }
    E_1012c7db:;
        self->f_18 = ebp;
        ebx = l_54.f_0;
        ebp = l_58.f_0;
        edi = l_5c.f_0;
        loc_50 = l_50.f_0;
    }
E_1012c7e1:;
    *out_ebx = ebx;
    *out_esi = loc_50;
    *out_edi = (uint32_t)edi;
    *out_ebp = ebp;
    return;
L_1012c706:;
E_1012c706:;
    self->f_1c = (uint8_t)(self->f_1c & 0xfeu);
    t24 = (((uint32_t)self->f_20 & 0xfffffe00u) | ((uint32_t)self->f_20 & 0x80u)) | 0x80u;
    self->f_20 = t24;
    eax = t24;
    goto L_1012c71b;
    return;
}

#undef draw_string_right
#undef free_ftol_10311c6c
#undef fn_10312031
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78

/* the judge's shim includes this file and calls it with 32-bit words */
#define EventTimerMenuSubA_OnDrawPrimitive_step_ntGameTimeDiff(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) (XI_SP(a19) EventTimerMenuSubA_OnDrawPrimitive_step_ntGameTimeDiff(((a0) == 0x1012c673u ? 1u : (a0) == 0x1012c6c6u ? 2u : (a0) == 0x1012c6cbu ? 3u : (a0) == 0x1012c6d9u ? 4u : (a0) == 0x1012c6e0u ? 5u : (a0) == 0x1012c6f8u ? 6u : (a0) == 0x1012c6fcu ? 7u : (a0) == 0x1012c700u ? 8u : (a0) == 0x1012c706u ? 9u : (a0) == 0x1012c71bu ? 10u : (a0) == 0x1012c721u ? 11u : (a0) == 0x1012c726u ? 12u : (a0) == 0x1012c734u ? 13u : (a0) == 0x1012c778u ? 14u : (a0) == 0x1012c780u ? 15u : (a0) == 0x1012c7bbu ? 16u : (a0) == 0x1012c7dbu ? 17u : (a0) == 0x1012c7e1u ? 18u : 0u), (struct o_1012c660_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (a16), (uintptr_t)(uintptr_t)(a17), (struct o_1012c660_1 *)(uintptr_t)(a18), (a20), (a21), (a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29)))
