/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10297b30 */
#define XI_TYPED
#include "sqgxDrawShadowVolume_inner_step_10297b30.h"
#include "sqgxDrawShadowVolume_do_sq_vec3_copy_10297550.h"

void sqgxDrawShadowVolume_inner_step(uint32_t pnx_entry, struct o_10003640_1 *arg4, struct o_10297b30_2 *arg5, uint32_t arg6, uint32_t *arg7, uint32_t arg8, struct o_10003640_1 *arg9, uint32_t arg10, uint32_t arg11, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10212460_0 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_n22656 *)(uintptr_t)(xi_my + (-24)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    uintptr_t l_2c;
    uint32_t l_28;
    struct o_10212460_0 l_24;
    struct o_n22656 l_18;
    struct o_100013c0_t3 l_4;
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_28;
    uintptr_t loc_2c;
    uint32_t loc_4;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    struct o_101d72f0_v2 *t11;
    uintptr_t t12;
    uintptr_t t2;
    struct o_10001520_v178 *t3;
    uintptr_t t4;
    struct o_10003640_1 *t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_30.f_0;
            loc_28 = l_28;
            *out_esi = l_30.f_0;
            goto E_10297b49;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297b7b;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297b83;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297b8b;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297b98;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297ba0;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297ba8;
        case 8:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297bb3;
        case 9:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297bba;
        case 10:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297bc5;
        case 11:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297bce;
        case 12:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297bd9;
        case 13:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297beb;
        case 14:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297bed;
        case 15:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297bf2;
        case 16:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297bf4;
        case 17:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297bf8;
        case 18:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297bfc;
        case 19:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297c01;
        case 20:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297c03;
        case 21:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297c08;
        case 22:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297c0a;
        case 23:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297c11;
        case 24:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297c37;
        case 25:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297c3b;
        case 26:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297c43;
        case 27:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297c67;
        case 28:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297c9a;
        case 29:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_30.f_0;
            goto E_10297ccb;
        case 30:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_4 = l_4.f_0;
            *out_esi = l_30.f_0;
            goto E_10297cce;
        default:
            break;
    }
    l_30.f_0 = in_esi;
    t1 = (uint32_t)arg_0x4 - 2u;
    l_28 = t1;
    if (((int32_t)((uint32_t)arg_0x4 - 2u)) > 0)
    {
        loc_28 = t1;
    E_10297b49:;
        l_34.f_0 = in_ebx;
        l_38.f_0 = in_ebp;
        l_3c.f_0 = in_edi;
        t2 = (uintptr_t)(&arg7[(int32_t)((uint32_t)arg_0x8)]);
        l_2c = t2;
        t3 = &arg5->a_0[(int32_t)arg3];
        t4 = arg_0x8;
        arg_0x8 = (uintptr_t)t3;
        t5 = (struct o_10003640_1 *)XI_NARROW((arg6 + ((uint32_t)t4 * 0xcu)) + 8u);
        arg_0x4 = (uintptr_t)t5;
        ecx = (uintptr_t)t5;
        edx = t2;
        esi = 0u;
        loc_2c = t2;
    L_10297b83:;
    E_10297b83:;
        if (((uint32_t *)ecx)[-2] != 0xffffffffu)
        {
            eax = ((uint32_t *)ecx)[-2];
        E_10297b98:;
            ebp = arg7[(int32_t)eax];
        }
        else
        {
        E_10297b8b:;
            t6 = ((struct o_100013c0_t3 *)edx)->f_0 == 0u;
            ebp = t6;
        }
    E_10297ba0:;
        if (((uint32_t *)ecx)[-1] != 0xffffffffu)
        {
            eax = ((uint32_t *)ecx)[-1];
        E_10297bb3:;
            ecx = arg7[(int32_t)eax];
        }
        else
        {
        E_10297ba8:;
            ecx = ((struct o_100013c0_t3 *)edx)->f_0 == 0u;
        }
    E_10297bba:;
        if (((struct o_101d72f0_v2 *)arg_0x4)->f_0 != 0xffffffffu)
        {
            eax = ((struct o_101d72f0_v2 *)arg_0x4)->f_0;
        E_10297bce:;
            eax = arg7[(int32_t)eax];
            edx = (uintptr_t)((struct o_10001520_v178 *)loc_2c);
        }
        else
        {
        E_10297bc5:;
            eax = ((struct o_100013c0_t3 *)edx)->f_0 == 0u;
        }
    E_10297bd9:;
        l_4.f_0 = eax;
        if ((esi & 0x80000001u) == 0u)
        {
            zf = (esi & 0x80000001u) == 0u;
            sf = ((int32_t)(esi & 0x80000001u)) < 0;
            loc_4 = eax;
            eax = ((struct o_100013c0_t3 *)edx)->f_0;
            edx = esi & 0x80000001u;
            goto L_10297c01;
        }
        zf = (esi & 0x80000001u) == 0u;
        sf = ((int32_t)(esi & 0x80000001u)) < 0;
        loc_4 = eax;
        eax = ((struct o_100013c0_t3 *)edx)->f_0;
        edx = esi & 0x80000001u;
    E_10297beb:;
        if (sf)
        {
        E_10297bed:;
            zf = ((((uint32_t)edx - 1u) | 0xfffffffeu) + 1u) == 0u;
            edx = (((uint32_t)edx - 1u) | 0xfffffffeu) + 1u;
        }
    E_10297bf2:;
        if (zf)
        {
            goto L_10297c11;
        }
    L_10297bf4:;
    E_10297bf4:;
        if (eax == 0u)
        {
            goto L_10297c37;
        }
    E_10297bf8:;
        if (edx != 0)
        {
            goto L_10297c43;
        }
    E_10297bfc:;
    L_10297c9a:;
    E_10297c9a:;
        t11 = (((struct o_101d72f0_v2 *)arg_0x4) + (1));
        t12 = (uintptr_t)((struct o_100013c0_t3 *)arg_0x8);
        arg_0x4 = (uintptr_t)t11;
        arg_0x8 = (uint32_t)t12 + 4u;
        l_2c = (uint32_t)((uint32_t)loc_2c + 4u);
        if (((int32_t)(esi + 1u)) < ((int32_t)loc_28))
        {
            esi = esi + 1u;
            loc_2c = (uint32_t)loc_2c + 4u;
            goto L_10297b7b;
        }
    E_10297ccb:;
    }
E_10297cce:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10297b7b:;
E_10297b7b:;
    ecx = (uintptr_t)((void *)arg_0x4);
    edx = (uintptr_t)((struct o_10001520_v178 *)loc_2c);
    goto L_10297b83;
L_10297c01:;
E_10297c01:;
    if (sf)
    {
    E_10297c03:;
        zf = ((((uint32_t)edx - 1u) | 0xfffffffeu) + 1u) == 0u;
        edx = (((uint32_t)edx - 1u) | 0xfffffffeu) + 1u;
    }
E_10297c08:;
    if (zf)
    {
        goto L_10297bf4;
    }
E_10297c0a:;
    if (arg11 != 0u)
    {
        goto L_10297bf4;
    }
L_10297c11:;
E_10297c11:;
    l_24.f_0 = ebp;
    *(&l_24.f_4) = ecx;
    t7 = ((struct o_100013c0_t3 *)arg_0x8)->f_0;
    l_18.f_0 = t7;
    t8 = arg5->a_4[((int32_t)arg3 + (int32_t)esi)];
    ((struct o_100013c0_t3 *)&l_18.p_4)->f_0 = t8;
    edx = arg5->a_8[((int32_t)arg3 + (int32_t)esi)];
L_10297c67:;
E_10297c67:;
    *(&l_18.f_8) = edx;
    ((struct o_100013c0_t3 *)&l_24.p_8)->f_0 = loc_4;
    l_40.f_0 = arg10;
    l_44.f_0 = (uintptr_t)arg9;
    l_48.f_0 = arg8;
    l_4c.f_0 = (uintptr_t)(&l_24);
    l_50.f_0 = eax;
    l_54.f_0 = (uintptr_t)(&l_18);
    l_58.f_0 = (uintptr_t)arg4;
    (XI_AT(-92) sqgxDrawShadowVolume_do_sq_vec3_copy((struct o_10297550_0 *)(&l_24), arg8, (struct o_10297550_2 *)arg4, (struct o_10297550_3 *)(&l_18), eax, (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_esi), (uintptr_t)arg9, xi_as_f32(arg10), pnx_callee_st, &pnx_callee_top, 0x27fu));
    loc_28 = l_28;
    loc_2c = l_2c;
    goto L_10297c9a;
L_10297c37:;
E_10297c37:;
    if (edx != 0)
    {
        goto L_10297c9a;
    }
E_10297c3b:;
    if (arg11 != 0u)
    {
        goto L_10297c9a;
    }
L_10297c43:;
E_10297c43:;
    l_24.f_0 = ecx;
    *(&l_24.f_4) = ebp;
    t9 = arg5->a_8[((int32_t)arg3 + (int32_t)esi)];
    l_18.f_0 = t9;
    t10 = arg5->a_4[((int32_t)arg3 + (int32_t)esi)];
    ((struct o_100013c0_t3 *)&l_18.p_4)->f_0 = t10;
    edx = ((struct o_100013c0_t3 *)arg_0x8)->f_0;
    goto L_10297c67;
    return;
}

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
#undef l_54
#undef l_58

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxDrawShadowVolume_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) (XI_SP(a21) sqgxDrawShadowVolume_inner_step(((a0) == 0x10297b49u ? 1u : (a0) == 0x10297b7bu ? 2u : (a0) == 0x10297b83u ? 3u : (a0) == 0x10297b8bu ? 4u : (a0) == 0x10297b98u ? 5u : (a0) == 0x10297ba0u ? 6u : (a0) == 0x10297ba8u ? 7u : (a0) == 0x10297bb3u ? 8u : (a0) == 0x10297bbau ? 9u : (a0) == 0x10297bc5u ? 10u : (a0) == 0x10297bceu ? 11u : (a0) == 0x10297bd9u ? 12u : (a0) == 0x10297bebu ? 13u : (a0) == 0x10297bedu ? 14u : (a0) == 0x10297bf2u ? 15u : (a0) == 0x10297bf4u ? 16u : (a0) == 0x10297bf8u ? 17u : (a0) == 0x10297bfcu ? 18u : (a0) == 0x10297c01u ? 19u : (a0) == 0x10297c03u ? 20u : (a0) == 0x10297c08u ? 21u : (a0) == 0x10297c0au ? 22u : (a0) == 0x10297c11u ? 23u : (a0) == 0x10297c37u ? 24u : (a0) == 0x10297c3bu ? 25u : (a0) == 0x10297c43u ? 26u : (a0) == 0x10297c67u ? 27u : (a0) == 0x10297c9au ? 28u : (a0) == 0x10297ccbu ? 29u : (a0) == 0x10297cceu ? 30u : 0u), (struct o_10003640_1 *)(uintptr_t)(a1), (struct o_10297b30_2 *)(uintptr_t)(a2), (a3), (uint32_t *)(uintptr_t)(a4), (a5), (struct o_10003640_1 *)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (a16), (a17), (a18), (a19), (a20), (uintptr_t)(uintptr_t)(a22), (uintptr_t)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29)))
