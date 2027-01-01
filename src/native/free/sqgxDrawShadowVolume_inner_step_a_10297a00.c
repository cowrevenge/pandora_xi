/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10297a00 */
#define XI_TYPED
#include "sqgxDrawShadowVolume_inner_step_a_10297a00.h"

/* not converted yet: sqgxDrawShadowVolume_do_sq_vec3_copy */
#ifdef XI_JUDGE32
#include "sqgxDrawShadowVolume_do_sq_vec3_copy_10297550.h"
#ifdef XI_STACK
#define sqgxDrawShadowVolume_do_sq_vec3_copy(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) (sqgxDrawShadowVolume_do_sq_vec3_copy)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14))
#else
#define sqgxDrawShadowVolume_do_sq_vec3_copy(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) (sqgxDrawShadowVolume_do_sq_vec3_copy)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14))
#endif
#else
extern void sqgxDrawShadowVolume_do_sq_vec3_copy(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t);
#define sqgxDrawShadowVolume_do_sq_vec3_copy(sp, ...) (sqgxDrawShadowVolume_do_sq_vec3_copy)(__VA_ARGS__)
#endif
void sqgxDrawShadowVolume_inner_step_a(uint32_t pnx_entry, struct o_10297a00_1 *arg4, uint32_t arg5, uint32_t arg6, uint32_t *arg7, uint32_t arg8, struct x_menu_lnowin *arg9, uint32_t arg10, uint32_t arg11, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_10001e70_v187 *machine_ebp, uint32_t machine_ebx, struct o_10001e70_v187 *machine_edi, struct o_10003710_t3 *machine_esi, uint32_t arg_0x4, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10212460_0 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_n18718 *)(uintptr_t)(xi_my + (-24)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_50;
    struct o_10010020_4 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10010020_4 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10010020_4 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10212460_0 l_24;
    struct o_n18718 l_18;
    struct o_100013c0_t3 l_4;
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    int64_t q1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_10297a1d;
        case 2:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10297a49;
        case 3:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10297a4d;
        case 4:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10297a55;
        case 5:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10297a60;
        case 6:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10297a63;
        case 7:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10297a6b;
        case 8:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10297a76;
        case 9:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10297a79;
        case 10:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10297a81;
        case 11:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10297a8c;
        case 12:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10297a8f;
        case 13:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10297a99;
        case 14:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10297ab3;
        case 15:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10297abb;
        case 16:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10297ad3;
        case 17:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10297b06;
        case 18:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10297b1e;
        case 19:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_4 = l_4.f_0;
            goto E_10297b22;
        default:
            break;
    }
    q1 = (int64_t)cow_muls(0x55555556u, arg_0x4);
    if (((int32_t)(cow_qhi(q1) + (cow_qhi(q1) >> 0x1fu))) > 0)
    {
        edx = cow_qhi(q1) + (cow_qhi(q1) >> 0x1fu);
    E_10297a1d:;
        l_28.f_0 = in_ebx;
        l_2c.f_0 = in_ebp;
        l_30.f_0 = in_esi;
        l_34.f_0 = in_edi;
        arg_0x4 = (uint32_t)edx;
        ebp = (arg6 + (arg2 * 0xcu)) + 8u;
        esi = (arg5 + (arg3 * 4u)) + 4u;
        edi = (uintptr_t)(&arg7[(int32_t)arg2]);
    L_10297a4d:;
    E_10297a4d:;
        if (((uint32_t *)ebp)[-2] != 0xffffffffu)
        {
            eax = ((uint32_t *)ebp)[-2];
        E_10297a60:;
            edx = arg7[(int32_t)eax];
        }
        else
        {
        E_10297a55:;
            edx = ((struct o_100013c0_t3 *)edi)->f_0 == 0u;
        }
    E_10297a63:;
        if (((uint32_t *)ebp)[-1] != 0xffffffffu)
        {
            eax = ((uint32_t *)ebp)[-1];
        E_10297a76:;
            ecx = arg7[(int32_t)eax];
        }
        else
        {
        E_10297a6b:;
            ecx = ((struct o_100013c0_t3 *)edi)->f_0 == 0u;
        }
    E_10297a79:;
        if ((*((uint32_t *)ebp)) != 0xffffffffu)
        {
            eax = *((uint32_t *)ebp);
        E_10297a8c:;
            eax = arg7[(int32_t)eax];
        }
        else
        {
        E_10297a81:;
            eax = ((struct o_100013c0_t3 *)edi)->f_0 == 0u;
        }
    E_10297a8f:;
        l_4.f_0 = eax;
        if (((struct o_100013c0_t3 *)edi)->f_0 == 0u)
        {
            loc_4 = eax;
            eax = ((struct o_100013c0_t3 *)edi)->f_0;
            goto L_10297ab3;
        }
        loc_4 = eax;
        eax = ((struct o_100013c0_t3 *)edi)->f_0;
    E_10297a99:;
        l_24.f_0 = edx;
        t2 = ((uint32_t *)esi)[-1];
        l_18.f_0 = t2;
        ((struct o_100013c0_t3 *)&l_18.p_4)->f_0 = *((uint32_t *)esi);
        ((struct o_10002780_0 *)&l_24.f_4)->f_0 = ecx;
        ebx = ((uint32_t *)esi)[1];
    L_10297ad3:;
    E_10297ad3:;
        ((struct o_100013c0_t3 *)&l_24.p_8)->f_0 = loc_4;
        l_38.f_0 = arg10;
        l_3c.f_0 = (uintptr_t)arg9;
        l_40.f_0 = arg8;
        l_44.f_0 = (uintptr_t)(&l_24);
        l_48.f_0 = eax;
        ((struct o_10002780_0 *)&l_18.f_8)->f_0 = ebx;
        l_4c.f_0 = (uintptr_t)(&l_18);
        l_50.f_0 = (uintptr_t)arg4;
        sqgxDrawShadowVolume_do_sq_vec3_copy(-84, (uintptr_t)(&l_24), arg8, (uintptr_t)arg4, (uintptr_t)(&l_18), eax, (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_esi), (uintptr_t)arg9, xi_as_f32(arg10), pnx_callee_st, &pnx_callee_top, 0x27fu);
    L_10297b06:;
    E_10297b06:;
        t4 = arg_0x4 - 1u;
        t5 = arg_0x4;
        arg_0x4 = t4;
        if (t5 != 1u)
        {
            ebp = (uint32_t)ebp + 0xcu;
            esi = (uint32_t)esi + 0xcu;
            edi = (uint32_t)edi + 4u;
            goto L_10297a49;
        }
    E_10297b1e:;
    }
E_10297b22:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10297a49:;
E_10297a49:;
    goto L_10297a4d;
L_10297ab3:;
E_10297ab3:;
    if (arg11 != 0u)
    {
        goto L_10297b06;
    }
E_10297abb:;
    l_24.f_0 = ecx;
    t3 = ((struct o_10297a00_v193 *)esi)->f_4;
    l_18.f_0 = t3;
    ((struct o_100013c0_t3 *)&l_18.p_4)->f_0 = ((struct o_10297a00_v193 *)esi)->f_0;
    ((struct o_10002780_0 *)&l_24.f_4)->f_0 = edx;
    ebx = ((struct o_1006bb60_0 *)((unsigned char *)((struct o_10297a00_v193 *)esi) - 4))->f_0;
    goto L_10297ad3;
    return;
}

#undef sqgxDrawShadowVolume_do_sq_vec3_copy
#undef l_18
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxDrawShadowVolume_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a20) sqgxDrawShadowVolume_inner_step_a(((a0) == 0x10297a1du ? 1u : (a0) == 0x10297a49u ? 2u : (a0) == 0x10297a4du ? 3u : (a0) == 0x10297a55u ? 4u : (a0) == 0x10297a60u ? 5u : (a0) == 0x10297a63u ? 6u : (a0) == 0x10297a6bu ? 7u : (a0) == 0x10297a76u ? 8u : (a0) == 0x10297a79u ? 9u : (a0) == 0x10297a81u ? 10u : (a0) == 0x10297a8cu ? 11u : (a0) == 0x10297a8fu ? 12u : (a0) == 0x10297a99u ? 13u : (a0) == 0x10297ab3u ? 14u : (a0) == 0x10297abbu ? 15u : (a0) == 0x10297ad3u ? 16u : (a0) == 0x10297b06u ? 17u : (a0) == 0x10297b1eu ? 18u : (a0) == 0x10297b22u ? 19u : 0u), (struct o_10297a00_1 *)(uintptr_t)(a1), (a2), (a3), (uint32_t *)(uintptr_t)(a4), (a5), (struct x_menu_lnowin *)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (struct o_10001e70_v187 *)(uintptr_t)(a16), (a17), (struct o_10001e70_v187 *)(uintptr_t)(a18), (struct o_10003710_t3 *)(uintptr_t)(a19), (a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
