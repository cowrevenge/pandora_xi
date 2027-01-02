/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ee716 */
#define XI_TYPED
#include "D3DX_get_dqt_102ee716.h"
#include "D3DX_jpeg_alloc_quant_table_102f692a.h"

uintptr_t D3DX_get_dqt(uint32_t pnx_entry, void *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6146 l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_1c;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee72d;
        case 2:
            eax = (*out_eax);
            in_ebx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee73a;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee742;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee753;
        case 5:
            eax = (*out_eax);
            in_ebx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee760;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee768;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee77b;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee781;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee78e;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee796;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee7d0;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee7e7;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee7f6;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee804;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee810;
        case 16:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee817;
        case 17:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee81c;
        case 18:
            eax = (*out_eax);
            in_ebx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee829;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee831;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee842;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee84f;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee857;
        case 23:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee85f;
        case 24:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee864;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee871;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee879;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee87f;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee8a4;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee8ac;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee8bb;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee8be;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee915;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee91f;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee923;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee92d;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee937;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102ee93b;
        default:
            break;
    }
    t1 = ((struct o_102dbb8e_0 *)in_ebx)->f_14->f_4;
    if (((struct o_102dbb8e_0 *)in_ebx)->f_14->f_4 != 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        esi = ((struct o_102dbb8e_0 *)in_ebx)->f_14->f_0;
        edi = (uintptr_t)((struct o_102dbb8e_0 *)in_ebx)->f_14;
        loc_8 = t1;
        goto L_102ee742;
    }
    eax = t1;
    edi = (uintptr_t)((struct o_102dbb8e_0 *)in_ebx)->f_14;
E_102ee72d:;
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = XI_CALL_AT(-40, (uintptr_t)((struct o_100057d0_v234 *)edi)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        goto L_102ee93b;
    }
    edx = t3;
E_102ee73a:;
    t4 = ((struct o_100f9220_1 *)edi)->f_4;
    ecx = in_ebx;
    esi = ((struct o_100f9220_1 *)edi)->f_0;
    loc_8 = t4;
L_102ee742:;
E_102ee742:;
    t5 = ((uint32_t)((struct o_10001240_v247 *)esi)->f_0) << 8u;
    if (loc_8 != 1u)
    {
        esi = (uintptr_t)(&((struct o_10001240_v247 *)esi)->p_1);
        loc_8 = loc_8 - 1u;
        loc_c = t5;
        goto L_102ee768;
    }
    eax = t5;
    loc_c = t5;
E_102ee753:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = XI_CALL_AT(-40, (uintptr_t)((struct o_100057d0_v234 *)edi)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t7 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        goto L_102ee93b;
    }
    edx = t7;
E_102ee760:;
    t8 = ((struct o_100033c0_v18 *)edi)->f_4;
    ecx = in_ebx;
    esi = ((struct o_100033c0_v18 *)edi)->f_0;
    loc_8 = t8;
L_102ee768:;
E_102ee768:;
    t9 = loc_c + ((struct o_10001240_v247 *)esi)->f_0;
    eax = ((struct o_10001240_v247 *)esi)->f_0;
    esi = (uintptr_t)(&((struct o_10001240_v247 *)esi)->p_1);
    loc_8 = loc_8 - 1u;
    loc_c = t9 - 2u;
L_102ee923:;
E_102ee923:;
    if (((int32_t)loc_c) > 0)
    {
        goto L_102ee77b;
    }
E_102ee92d:;
    ((struct o_10005a40_v7158 *)edi)->f_4 = loc_8;
    ((struct o_10005a40_v7158 *)edi)->f_0 = esi;
    eax = (loc_8 & 0xffffff00u) | 1u;
L_102ee937:;
E_102ee937:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_102ee77b:;
E_102ee77b:;
    if (loc_8 != 0u)
    {
        goto L_102ee796;
    }
E_102ee781:;
    *out_eax = eax;
    t10 = XI_CALL_AT(-40, (uintptr_t)((struct o_10252ec0_v15 *)edi)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    if (((uint8_t)t10) == 0u)
    {
        eax = t10;
        goto L_102ee93b;
    }
E_102ee78e:;
    t11 = ((struct o_10252ec0_v15 *)edi)->f_4;
    esi = ((struct o_10252ec0_v15 *)edi)->f_0;
    loc_8 = t11;
L_102ee796:;
E_102ee796:;
    t12 = ((struct o_10001240_v247 *)esi)->f_0;
    ((struct o_102ee716_v279 *)((struct o_102ee716_v277 *)in_ebx)->f_0)->f_14 = 0x50u;
    t13 = ((struct o_102ee716_v277 *)in_ebx)->f_0;
    ((struct o_102ee716_v279 *)t13)->f_18 = (uint32_t)(t12 & 0xfu);
    t14 = ((struct o_102ee716_v277 *)in_ebx)->f_0;
    ((struct o_102ee716_v279 *)t14)->f_1c = (uint32_t)((uint32_t)(((int32_t)t12) >> 4u));
    *out_edx = t13;
    XI_CALL_AT(-44, (uintptr_t)((struct o_102ee716_v279 *)((struct o_102ee716_v277 *)in_ebx)->f_0)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t14, (uintptr_t)0u, 0u);
    t15 = (*out_edx);
    if (((int32_t)(t12 & 0xfu)) < 4)
    {
        eax = t12 & 0xfu;
        ecx = 1u;
        edx = t15;
        esi = (uintptr_t)(&((struct o_10001240_v247 *)esi)->p_1);
        loc_8 = loc_8 - 1u;
        loc_18 = (uint32_t)(((int32_t)t12) >> 4u);
    }
    else
    {
        eax = t12 & 0xfu;
        edx = t15;
        esi = (uintptr_t)(&((struct o_10001240_v247 *)esi)->p_1);
        loc_8 = loc_8 - 1u;
        loc_14 = t12 & 0xfu;
        loc_18 = (uint32_t)(((int32_t)t12) >> 4u);
    E_102ee7d0:;
        ((struct o_102ee716_v279 *)((struct o_102ee716_v277 *)in_ebx)->f_0)->f_14 = 0x1eu;
        t16 = ((struct o_102ee716_v277 *)in_ebx)->f_0;
        ((struct o_102ee716_v279 *)t16)->f_18 = eax;
        *out_edx = edx;
        XI_CALL_AT(-40, (uintptr_t)((struct o_102ee716_v279 *)((struct o_102ee716_v277 *)in_ebx)->f_0)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t16, (uintptr_t)0u, 0u);
        t17 = (*out_edx);
        eax = loc_14;
        ecx = (uintptr_t)((struct o_102ee716_v277 *)in_ebx);
        edx = t17;
    }
E_102ee7e7:;
    t18 = (uintptr_t)(&((struct o_102ee716_v277 *)in_ebx)->a_90[(int32_t)((uint32_t)eax)]);
    if (((struct o_102ee716_v277 *)in_ebx)->a_90[(int32_t)((uint32_t)eax)] != 0u)
    {
        eax = t18;
    }
    else
    {
        eax = t18;
        loc_14 = t18;
    E_102ee7f6:;
        *out_eax = eax;
        t19 = (D3DX_jpeg_alloc_quant_table((struct o_102f692a_0 *)((struct o_102ee716_v277 *)in_ebx), &pnx_callee_eax), pnx_callee_eax);
        t20 = (*out_edx);
        ((struct o_10005a40_v6732 *)loc_14)->f_0 = t19;
        eax = (uintptr_t)((struct o_10005a40_v6732 *)loc_14);
        ecx = (uintptr_t)((struct o_10005a40_v6732 *)loc_14);
        edx = t20;
    }
E_102ee804:;
    loc_14 = (uintptr_t)(g_10348738);
    loc_1c = ((struct o_100013c0_t3 *)eax)->f_0;
L_102ee810:;
E_102ee810:;
    if (loc_18 == 0u)
    {
        goto L_102ee85f;
    }
E_102ee817:;
    if (loc_8 != 0u)
    {
        goto L_102ee831;
    }
E_102ee81c:;
    *out_eax = 0u;
    *out_edx = edx;
    t21 = XI_CALL_AT(-40, (uintptr_t)((struct o_10252ec0_v15 *)edi)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t22 = (*out_edx);
    if (((uint8_t)t21) == 0u)
    {
        eax = t21;
        goto L_102ee93b;
    }
    edx = t22;
E_102ee829:;
    t23 = ((struct o_10252ec0_v15 *)edi)->f_4;
    ecx = (uintptr_t)((struct o_102ee716_v277 *)in_ebx);
    esi = ((struct o_10252ec0_v15 *)edi)->f_0;
    loc_8 = t23;
L_102ee831:;
E_102ee831:;
    t24 = ((uint32_t)((struct o_10001240_v247 *)esi)->f_0) << 8u;
    if (loc_8 != 1u)
    {
        esi = (uintptr_t)(&((struct o_10001240_v247 *)esi)->p_1);
        loc_8 = loc_8 - 1u;
        loc_10 = t24;
        goto L_102ee857;
    }
    eax = t24;
    loc_10 = t24;
E_102ee842:;
    *out_eax = eax;
    *out_edx = edx;
    t25 = XI_CALL_AT(-40, (uintptr_t)((struct o_10252ec0_v15 *)edi)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t26 = (*out_edx);
    if (((uint8_t)t25) == 0u)
    {
        eax = t25;
        goto L_102ee93b;
    }
    edx = t26;
E_102ee84f:;
    t27 = ((struct o_10252ec0_v15 *)edi)->f_4;
    esi = ((struct o_10252ec0_v15 *)edi)->f_0;
    loc_8 = t27;
L_102ee857:;
E_102ee857:;
    t28 = loc_10 + (*((uint8_t *)esi));
    loc_10 = t28;
L_102ee87f:;
E_102ee87f:;
    ((uint16_t *)loc_1c)[(int32_t)(((struct o_1014ca20_0 *)loc_14)->f_0)] = (uint16_t)((uint16_t)loc_10);
    if ((uintptr_t)(&((struct o_1014ca20_0 *)loc_14)->p_4) < (uintptr_t)(&g_10348838))
    {
        ecx = (uintptr_t)((uint16_t *)loc_1c);
        edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)loc_10);
        esi = (uint32_t)esi + 1u;
        loc_8 = loc_8 - 1u;
        loc_14 = (uintptr_t)(&((struct o_1014ca20_0 *)loc_14)->p_4);
        goto L_102ee810;
    }
    ecx = (uintptr_t)((uint16_t *)loc_1c);
    edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)loc_10);
    esi = (uint32_t)esi + 1u;
    loc_8 = loc_8 - 1u;
E_102ee8a4:;
    if (((int32_t)((struct o_102ee716_v279 *)((struct o_102ee716_v277 *)in_ebx)->f_0)->f_68) < 2)
    {
        eax = ((struct o_102ee716_v277 *)in_ebx)->f_0;
    }
    else
    {
    E_102ee8ac:;
        loc_14 = (uint32_t)ecx + 4u;
        ecx = (uint32_t)ecx + 4u;
        loc_10 = 8u;
    L_102ee8be:;
    E_102ee8be:;
        t32 = ((uint16_t *)ecx)[-2];
        t33 = ((struct o_102ee716_v277 *)in_ebx)->f_0;
        ((struct o_102ee716_v279 *)t33)->f_18 = t32;
        t34 = ((uint16_t *)ecx)[-1];
        ((struct o_102ee716_v279 *)t33)->f_1c = t34;
        ((struct o_102ee716_v279 *)t33)->f_20 = (uint32_t)(*((uint16_t *)ecx));
        t35 = ((uint16_t *)ecx)[1];
        ((struct o_102ee716_v279 *)t33)->f_24 = t35;
        t36 = ((uint16_t *)ecx)[2];
        ((struct o_102ee716_v279 *)t33)->f_28 = t36;
        t37 = ((uint16_t *)ecx)[3];
        ((struct o_102ee716_v279 *)t33)->f_2c = t37;
        t38 = ((uint16_t *)ecx)[4];
        ((struct o_102ee716_v279 *)t33)->f_30 = t38;
        t39 = ((uint16_t *)ecx)[5];
        ((struct o_102ee716_v279 *)t33)->f_34 = t39;
        ((struct o_102ee716_v279 *)((struct o_102ee716_v277 *)in_ebx)->f_0)->f_14 = 0x5cu;
        *out_eax = ((struct o_102ee716_v277 *)in_ebx)->f_0;
        *out_edx = t38;
        t40 = ((struct o_102ee716_v277 *)in_ebx)->f_0;
        t41 = XI_CALL_AT(-44, (uintptr_t)((struct o_102ee716_v279 *)t40)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t39, (uintptr_t)0u, 0u);
        t42 = (uint32_t)(*out_edx);
        if (loc_10 != 1u)
        {
            loc_14 = (uint32_t)loc_14 + 0x10u;
            loc_10 = loc_10 - 1u;
            goto L_102ee8bb;
        }
        eax = t41;
        ecx = 2u;
        edx = t42;
    }
E_102ee915:;
    if (loc_18 == 0u)
    {
        loc_c = loc_c - 0x41u;
    }
    else
    {
        loc_c = loc_c - 0x41u;
    E_102ee91f:;
        loc_c = loc_c - 0x40u;
    }
    goto L_102ee923;
L_102ee85f:;
E_102ee85f:;
    if (loc_8 != 0u)
    {
        goto L_102ee879;
    }
E_102ee864:;
    *out_eax = 0u;
    *out_edx = edx;
    t29 = XI_CALL_AT(-40, (uintptr_t)((struct o_10252ec0_v15 *)edi)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t30 = (*out_edx);
    if (((uint8_t)t29) == 0u)
    {
        eax = t29;
        goto L_102ee93b;
    }
    edx = t30;
E_102ee871:;
    t31 = ((struct o_10252ec0_v15 *)edi)->f_4;
    esi = ((struct o_10252ec0_v15 *)edi)->f_0;
    loc_8 = t31;
L_102ee879:;
E_102ee879:;
    loc_10 = *((uint8_t *)esi);
    goto L_102ee87f;
L_102ee8bb:;
E_102ee8bb:;
    ecx = loc_14;
    goto L_102ee8be;
L_102ee93b:;
E_102ee93b:;
    eax = (uint32_t)eax & 0xffffff00u;
    goto L_102ee937;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_get_dqt(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) D3DX_get_dqt(((a0) == 0x102ee72du ? 1u : (a0) == 0x102ee73au ? 2u : (a0) == 0x102ee742u ? 3u : (a0) == 0x102ee753u ? 4u : (a0) == 0x102ee760u ? 5u : (a0) == 0x102ee768u ? 6u : (a0) == 0x102ee77bu ? 7u : (a0) == 0x102ee781u ? 8u : (a0) == 0x102ee78eu ? 9u : (a0) == 0x102ee796u ? 10u : (a0) == 0x102ee7d0u ? 11u : (a0) == 0x102ee7e7u ? 12u : (a0) == 0x102ee7f6u ? 13u : (a0) == 0x102ee804u ? 14u : (a0) == 0x102ee810u ? 15u : (a0) == 0x102ee817u ? 16u : (a0) == 0x102ee81cu ? 17u : (a0) == 0x102ee829u ? 18u : (a0) == 0x102ee831u ? 19u : (a0) == 0x102ee842u ? 20u : (a0) == 0x102ee84fu ? 21u : (a0) == 0x102ee857u ? 22u : (a0) == 0x102ee85fu ? 23u : (a0) == 0x102ee864u ? 24u : (a0) == 0x102ee871u ? 25u : (a0) == 0x102ee879u ? 26u : (a0) == 0x102ee87fu ? 27u : (a0) == 0x102ee8a4u ? 28u : (a0) == 0x102ee8acu ? 29u : (a0) == 0x102ee8bbu ? 30u : (a0) == 0x102ee8beu ? 31u : (a0) == 0x102ee915u ? 32u : (a0) == 0x102ee91fu ? 33u : (a0) == 0x102ee923u ? 34u : (a0) == 0x102ee92du ? 35u : (a0) == 0x102ee937u ? 36u : (a0) == 0x102ee93bu ? 37u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
