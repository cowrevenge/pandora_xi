/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dbe10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CD3DXImage_LoadTGA_102dbe10.h"
#include "Allocator_Generic_10311bfb.h"

uintptr_t CD3DXImage_LoadTGA(uint32_t pnx_entry, uintptr_t self, uintptr_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_102d2840_0 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    uintptr_t l_38;
    uint32_t l_34;
    uint32_t l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    uint32_t l_20;
    struct o_10005a40_v6146 l_1c;
    uint32_t l_18;
    struct o_10001520_v178 *l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    uintptr_t *l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    struct o_10001520_v178 *t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    struct o_102dbe10_v630 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t4;
    uint32_t t5;
    uintptr_t *t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbe23;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbe2d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbe3d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbe4d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbe58;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbe63;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_18 = l_18;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbe75;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_18 = l_18;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbe7a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_18 = l_18;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbe7d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_18 = l_18;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbe82;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_18 = l_18;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbe8b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_18 = l_18;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbe94;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_18 = l_18;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbe9d;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_18 = l_18;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbea6;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_18 = l_18;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbead;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_18 = l_18;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbec2;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_18 = l_18;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbec5;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_18 = l_18;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbecc;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_18 = l_18;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbed6;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_18 = l_18;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbedf;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_18 = l_18;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbee4;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_18 = l_18;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbee7;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_18 = l_18;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbeec;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_18 = l_18;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbef5;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_18 = l_18;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbefe;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_18 = l_18;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbf07;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_18 = l_18;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbf10;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_18 = l_18;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbf19;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_18 = l_18;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbf23;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_18 = l_18;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbf2d;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbf34;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbf69;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbf88;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbf92;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbf9c;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbfaf;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbfc3;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dbfcd;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc002;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc008;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc017;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc01e;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc023;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc02a;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc077;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc0b6;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc0d9;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc0ed;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc0f4;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc0f7;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc118;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc16b;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc170;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc175;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc17a;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc183;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc18e;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc1a0;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc1ac;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc1b0;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc1bb;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc1c8;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc1cd;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc1d2;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc1dd;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc1ec;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc1f1;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc1fb;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc218;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc21b;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            self = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc222;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            self = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc22e;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            self = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc24b;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            self = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc251;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            self = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc25a;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            self = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc25f;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            self = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc262;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            self = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc269;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc26c;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc272;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc27b;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc28a;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc28f;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc294;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc297;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc2a7;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc2ab;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_44.f_0;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc2b0;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102dc2b1;
        default:
            break;
    }
    if ((uint32_t)arg_0x8 >= 0x12u)
    {
    E_102dbe2d:;
        if ((((struct o_102dbe10_11 *)arg_0x4)->f_1_1 & 0xfeu) != 0u)
        {
            edx = in_edx;
            goto L_102dc2ab;
        }
        ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_102dbe10_11 *)arg_0x4)->f_1_1;
        ebx = (uintptr_t)((struct o_102dbe10_11 *)arg_0x4);
    E_102dbe3d:;
        if ((((struct o_102dbe10_v513 *)ebx)->f_2_1 & 0xfffffff4u) != 0u)
        {
            edx = ((struct o_102dbe10_v513 *)ebx)->f_2_1;
            goto L_102dc2ab;
        }
        edx = ((struct o_102dbe10_v513 *)ebx)->f_2_1;
    E_102dbe4d:;
        if (((struct o_102dbe10_v516 *)ebx)->f_c == 0u)
        {
            goto L_102dc2ab;
        }
    E_102dbe58:;
        if (((struct o_102dbe10_v517 *)ebx)->f_e == 0u)
        {
            goto L_102dc2ab;
        }
    E_102dbe63:;
        if (((uint8_t)ecx) == 0u)
        {
            edi = (((struct o_102dbe10_v519 *)ebx)->f_7 + 7u) >> 3u;
            loc_18 = 0u;
            goto L_102dbead;
        }
        eax = ((struct o_102dbe10_v519 *)ebx)->f_7;
        edi = (((struct o_102dbe10_v519 *)ebx)->f_7 + 7u) >> 3u;
    E_102dbe75:;
        if (eax == 0xfu)
        {
            goto L_102dbea6;
        }
        eax = (uint32_t)eax - 0xfu;
    E_102dbe7a:;
        if (eax == 1u)
        {
            goto L_102dbe9d;
        }
        eax = (uint32_t)eax - 1u;
    E_102dbe7d:;
        if (eax == 8u)
        {
            goto L_102dbe94;
        }
        eax = (uint32_t)eax - 8u;
    E_102dbe82:;
        if (eax != 8u)
        {
            goto L_102dc2ab;
        }
    E_102dbe8b:;
        loc_18 = 0x15u;
    L_102dbead:;
    E_102dbead:;
        t1 = (((struct o_102dbe10_v529 *)ebx)->f_10 + 7u) >> 3u;
        if (((uint32_t)edx & 3u) == 1u)
        {
            eax = ((uint32_t)edx & 3u) - 1u;
            ecx = ((struct o_102dbe10_v529 *)ebx)->f_10;
            loc_c = t1;
            goto L_102dbf19;
        }
        eax = ((uint32_t)edx & 3u) - 1u;
        ecx = ((struct o_102dbe10_v529 *)ebx)->f_10;
        loc_c = t1;
    E_102dbec2:;
        if (eax == 1u)
        {
            eax = (uint32_t)eax - 1u;
            goto L_102dbedf;
        }
        eax = (uint32_t)eax - 1u;
    E_102dbec5:;
        if (eax != 1u)
        {
            goto L_102dc2ab;
        }
        eax = (uint32_t)eax - 1u;
    E_102dbecc:;
        if (((struct o_102dbe10_v529 *)ebx)->f_10 != 8u)
        {
            goto L_102dc2ab;
        }
    E_102dbed6:;
        loc_10 = 0x32u;
    L_102dbf34:;
    E_102dbf34:;
        t2 = (-(((uint8_t)((((struct o_102dbe10_v543 *)ebx)->f_11 & 0x20u) - 0x20u)) != 0u)) + 1u;
        t3 = ((struct o_102dbe10_v543 *)ebx)->f_0_1;
        t4 = ((struct o_102dbe10_v543 *)ebx)->f_11;
        arg_0x8 = (uint32_t)arg_0x8 - 0x12u;
        t5 = (t4 & 0x10u) != 0x10u;
        if ((uint32_t)arg_0x8 < (uint32_t)t3)
        {
            edx = (uint32_t)edx & 8u;
            goto L_102dc2ab;
        }
        eax = t3;
        loc_2c = (uint32_t)edx & 8u;
        edx = (uint32_t)edx & 8u;
        loc_28 = t2;
        loc_24 = t5;
    E_102dbf69:;
        arg_0x8 = (uint32_t)arg_0x8 - (uint32_t)eax;
        t6 = (uintptr_t *)(((unsigned char *)((struct o_102dbe10_v557 *)ebx) + XI_BY(0x12, 0x22) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
        t7 = ((struct o_102dbe10_v557 *)ebx)->f_5;
        if ((uint32_t)arg_0x8 < (t7 * (uint32_t)edi))
        {
            goto L_102dc2ab;
        }
        ecx = t7;
        loc_8 = (uintptr_t)t6;
        loc_34 = t7 * (uint32_t)edi;
    E_102dbf88:;
        if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x40, 0x80))) == 0)
        {
            goto L_102dc118;
        }
    E_102dbf92:;
        if (loc_10 != 0x29u)
        {
            goto L_102dc118;
        }
    E_102dbf9c:;
        if (((int32_t)((uint32_t)ecx + (*(uint16_t *)((unsigned char *)((struct o_102dbe10_v568 *)ebx) + 3)))) > 256)
        {
            goto L_102dc2ab;
        }
        eax = (uint32_t)ecx + (*(uint16_t *)((unsigned char *)((struct o_102dbe10_v568 *)ebx) + 3));
    E_102dbfaf:;
        *out_eax = eax;
        {
            l_44.f_0 = in_ebx;
            l_40.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t8 = (XI_AT(-76) Allocator_Generic(XI_ROOM(0x400u), &pnx_callee_eax, out_ecx, out_edx));
        }
        ((struct o_102dbe10_1 *)self)->a_0[2] = t8;
        if (t8 != 0)
        {
            eax = t8;
            edx = t8;
            goto L_102dbfcd;
        }
        edx = t8;
    L_102dbfc3:;
    E_102dbfc3:;
        eax = 0x8007000eu;
    L_102dc2b0:;
    E_102dc2b0:;
    }
    else
    {
    E_102dbe23:;
        eax = 0x80004005u;
        edx = in_edx;
    }
E_102dc2b1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_102dbe94:;
E_102dbe94:;
    loc_18 = 0x14u;
    goto L_102dbead;
L_102dbe9d:;
E_102dbe9d:;
    loc_18 = 0x19u;
    goto L_102dbead;
L_102dbea6:;
E_102dbea6:;
    loc_18 = 0x18u;
    goto L_102dbead;
L_102dbedf:;
E_102dbedf:;
    if (ecx == 0xfu)
    {
        ecx = (uint32_t)ecx - 0xfu;
        goto L_102dbf10;
    }
    ecx = (uint32_t)ecx - 0xfu;
E_102dbee4:;
    if (ecx == 1u)
    {
        ecx = (uint32_t)ecx - 1u;
        goto L_102dbf07;
    }
    ecx = (uint32_t)ecx - 1u;
E_102dbee7:;
    if (ecx == 8u)
    {
        ecx = (uint32_t)ecx - 8u;
        goto L_102dbefe;
    }
    ecx = (uint32_t)ecx - 8u;
E_102dbeec:;
    if (ecx != 8u)
    {
        goto L_102dc2ab;
    }
    ecx = (uint32_t)ecx - 8u;
E_102dbef5:;
    loc_10 = 0x15u;
    goto L_102dbf34;
L_102dbefe:;
E_102dbefe:;
    loc_10 = 0x14u;
    goto L_102dbf34;
L_102dbf07:;
E_102dbf07:;
    loc_10 = 0x19u;
    goto L_102dbf34;
L_102dbf10:;
E_102dbf10:;
    loc_10 = 0x18u;
    goto L_102dbf34;
L_102dbf19:;
E_102dbf19:;
    if (((struct o_102dbe10_v598 *)ebx)->f_1_1 == 0u)
    {
        goto L_102dc2ab;
    }
E_102dbf23:;
    if (((struct o_102dbe10_v529 *)ebx)->f_10 != 8u)
    {
        goto L_102dc2ab;
    }
E_102dbf2d:;
    loc_10 = 0x29u;
    goto L_102dbf34;
L_102dbfcd:;
E_102dbfcd:;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x3c, 0x78)) = 1u;
    edi = (uintptr_t)((uintptr_t *)edx);
    eax = 0xffffffffu;
    ecx = 0x100u;
    while ((uint32_t)ecx)
    {
        ((uintptr_t *)edi)[0] = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t9 = ((struct o_102dbe10_1 *)self)->a_0[2];
    arg_0x4 = (uintptr_t)((uintptr_t *)loc_8);
    t10 = (struct o_10001520_v178 *)XI_NARROW((uint32_t)t9 + ((*(uint16_t *)((unsigned char *)((struct o_102dbe10_v609 *)ebx) + 3)) * 4u));
    t11 = ((uint32_t)t9 + ((*(uint16_t *)((unsigned char *)((struct o_102dbe10_v609 *)ebx) + 3)) * 4u)) + (((struct o_102dbe10_v609 *)ebx)->f_5 * 4u);
    if (((uint32_t)t9 + ((*(uint16_t *)((unsigned char *)((struct o_102dbe10_v609 *)ebx) + 3)) * 4u)) < (((uint32_t)t9 + ((*(uint16_t *)((unsigned char *)((struct o_102dbe10_v609 *)ebx) + 3)) * 4u)) + (((struct o_102dbe10_v609 *)ebx)->f_5 * 4u)))
    {
        loc_14 = (uintptr_t)t10;
        loc_30 = t11;
    E_102dc002:;
        eax = arg_0x8;
        ecx = arg_0x8;
        loc_20 = l_20;
        loc_1c = l_1c.f_0;
    L_102dc008:;
    E_102dc008:;
        if (loc_18 == 0x14u)
        {
            goto L_102dc0d9;
        }
        edx = loc_1c;
        edi = loc_18 - 0x14u;
    E_102dc017:;
        if (edi == 1u)
        {
            goto L_102dc0b6;
        }
        edi = (uint32_t)edi - 1u;
    E_102dc01e:;
        if (edi == 3u)
        {
            goto L_102dc077;
        }
        edi = (uint32_t)edi - 3u;
    E_102dc023:;
        if (edi != 1u)
        {
            goto L_102dc0f7;
        }
    E_102dc02a:;
        t12 = ((struct o_102dbe10_v630 *)arg_0x4)->f_0_2;
        t13 = (t12 >> 0xfu) * 0xffu;
        t14 = (t12 >> 0xau) & 0x1fu;
        t15 = (t12 >> 5u) & 0x1fu;
        arg_0x4 = (uintptr_t)(((unsigned char *)&((struct o_102dbe10_v630 *)arg_0x4)->a_0_4[0] + 2));
        eax = (t14 >> 2u) | (t14 << 3u);
        ecx = (t15 >> 2u) | (t15 << 3u);
        edx = ((t12 & 0x1fu) >> 2u) | ((t12 & 0x1fu) << 3u);
        loc_20 = t13;
    L_102dc0f4:;
    E_102dc0f4:;
        loc_1c = edx;
    L_102dc0f7:;
    E_102dc0f7:;
        ((struct o_102a6970_v1622 *)loc_14)->f_2 = (uint8_t)((uint8_t)edx);
        ((struct o_102a6970_v1622 *)loc_14)->f_3 = (uint8_t)((uint8_t)loc_20);
        ((struct o_102a6970_v1622 *)loc_14)->f_0 = (uint8_t)((uint8_t)eax);
        ((struct o_102a6970_v1622 *)loc_14)->f_1 = (uint8_t)((uint8_t)ecx);
        if ((uintptr_t)((((struct o_102a6970_v1622 *)loc_14) + (1))) < loc_30)
        {
            loc_14 = (uintptr_t)((((struct o_102a6970_v1622 *)loc_14) + (1)));
            goto L_102dc008;
        }
    }
L_102dc118:;
E_102dc118:;
    t24 = ((struct o_102dbe10_v654 *)ebx)->f_c;
    arg_0x8 = (uint32_t)arg_0x8 - loc_34;
    t25 = ((struct o_102dbe10_v654 *)ebx)->f_e;
    ((struct o_102dbe10_1 *)self)->a_0[0] = loc_10;
    ((struct o_102dbe10_1 *)self)->a_0[1] = (uint32_t)(loc_34 + (uint32_t)loc_8);
    t26 = ((struct o_102dbe10_v654 *)ebx)->f_c * (uint32_t)loc_c;
    t27 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x40, 0x80));
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60)) = t26;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x34, 0x68)) = 0u;
    t28 = ((struct o_102dbe10_v654 *)ebx)->f_c;
    ((struct o_102dbe10_1 *)self)->a_0[3] = t28;
    t29 = ((struct o_102dbe10_v654 *)ebx)->f_e;
    ((struct o_102dbe10_1 *)self)->a_0[4] = t29;
    ((struct o_102dbe10_1 *)self)->a_0[5] = 1u;
    if (t27 == 0)
    {
        edx = t29;
        goto L_102dc2a7;
    }
    eax = (t25 * t24) * (uint32_t)loc_c;
    ecx = loc_34 + (uint32_t)loc_8;
    edx = t29;
    loc_8 = loc_34 + (uint32_t)loc_8;
E_102dc16b:;
    if (loc_2c != 0u)
    {
        goto L_102dc18e;
    }
E_102dc170:;
    if (loc_28 == 0u)
    {
        goto L_102dc18e;
    }
E_102dc175:;
    if (loc_24 == 0u)
    {
        goto L_102dc18e;
    }
E_102dc17a:;
    if ((uint32_t)arg_0x8 < (uint32_t)eax)
    {
        goto L_102dc2ab;
    }
E_102dc183:;
    ((struct o_102dbe10_1 *)self)->a_0[1] = ecx;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70)) = 0u;
L_102dc2a7:;
E_102dc2a7:;
    eax = 0u;
    goto L_102dc2b0;
L_102dc077:;
E_102dc077:;
    t16 = ((struct o_102dbe10_v630 *)arg_0x4)->f_0_2;
    t17 = (t16 >> 0xau) & 0x1fu;
    t18 = (t16 >> 5u) & 0x1fu;
    arg_0x4 = (uintptr_t)(((unsigned char *)&((struct o_102dbe10_v630 *)arg_0x4)->a_0_4[0] + 2));
    eax = (t17 >> 2u) | (t17 << 3u);
    ecx = (t18 >> 2u) | (t18 << 3u);
    edx = ((t16 & 0x1fu) >> 2u) | ((t16 & 0x1fu) << 3u);
L_102dc0ed:;
E_102dc0ed:;
    loc_20 = 0xffu;
    goto L_102dc0f4;
L_102dc0b6:;
E_102dc0b6:;
    t19 = ((struct o_102dbe10_v630 *)arg_0x4)->a_0_4[0];
    arg_0x4 = (uintptr_t)(&((struct o_102dbe10_v630 *)arg_0x4)->p_4);
    eax = (uint8_t)((uint32_t)t19 >> 0x10u);
    ecx = (uint8_t)((uint32_t)t19 >> 8u);
    edx = (uint8_t)t19;
    loc_20 = (uint32_t)t19 >> 0x18u;
    goto L_102dc0f4;
L_102dc0d9:;
E_102dc0d9:;
    t20 = (struct o_102dbe10_v630 *)(((unsigned char *)&((struct o_102dbe10_v630 *)arg_0x4)->a_0_4[0] + 3));
    t21 = *(uint8_t *)((unsigned char *)((struct o_102dbe10_v630 *)arg_0x4) + 2);
    t22 = *(uint8_t *)((unsigned char *)((struct o_102dbe10_v630 *)arg_0x4) + 1);
    t23 = ((struct o_102dbe10_v630 *)arg_0x4)->f_0_1;
    arg_0x4 = (uintptr_t)t20;
    eax = t21;
    ecx = t22;
    edx = t23;
    goto L_102dc0ed;
L_102dc18e:;
E_102dc18e:;
    *out_eax = eax;
    {
        l_44.f_0 = in_ebx;
        l_40.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t30 = (XI_AT(-76) Allocator_Generic(XI_ROOM(eax), &pnx_callee_eax, out_ecx, out_edx));
    }
    t31 = (*out_edx);
    ((struct o_102dbe10_1 *)self)->a_0[1] = t30;
    if (t30 == 0)
    {
        edx = t31;
        goto L_102dbfc3;
    }
    eax = t30;
E_102dc1a0:;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70)) = 1u;
    if (loc_28 == 0u)
    {
    E_102dc1b0:;
        edx = (uint32_t)eax + ((((struct o_102dbe10_v517 *)ebx)->f_e - 1u) * (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60))));
    }
    else
    {
    E_102dc1ac:;
        edx = eax;
    }
E_102dc1bb:;
    if (((struct o_102dbe10_v517 *)ebx)->f_e == 0u)
    {
        goto L_102dc2a7;
    }
    loc_18 = 0u;
L_102dc1c8:;
E_102dc1c8:;
    if (loc_24 == 0u)
    {
    E_102dc1d2:;
        t32 = ((uint32_t)edx + (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60)))) - (uint32_t)loc_c;
        arg_0x4 = t32;
    }
    else
    {
    E_102dc1cd:;
        arg_0x4 = edx;
    }
E_102dc1dd:;
    if (((struct o_102dbe10_v654 *)ebx)->f_c == 0u)
    {
        goto L_102dc28a;
    }
    eax = ((struct o_102dbe10_v654 *)ebx)->f_c;
    loc_1c = 0u;
L_102dc1ec:;
E_102dc1ec:;
    if (loc_2c == 0u)
    {
        goto L_102dc218;
    }
E_102dc1f1:;
    if ((uint32_t)arg_0x8 < 1u)
    {
        goto L_102dc2ab;
    }
E_102dc1fb:;
    t33 = ((struct o_102dbe10_v732 *)loc_8)->f_0_1;
    arg_0x8 = (uint32_t)arg_0x8 - 1u;
    eax = (t33 & 0x7fu) + 1u;
    loc_8 = (uintptr_t)(((unsigned char *)&((struct o_102dbe10_v732 *)loc_8)->a_0_4[0] + 1));
    loc_20 = t33 & 0x80u;
L_102dc21b:;
E_102dc21b:;
    if (eax == 0)
    {
        loc_1c = (uint32_t)eax + (uint32_t)loc_1c;
        goto L_102dc26c;
    }
    loc_1c = (uint32_t)eax + (uint32_t)loc_1c;
L_102dc222:;
E_102dc222:;
    if ((uint32_t)arg_0x8 < (uint32_t)loc_c)
    {
        goto L_102dc2ab;
    }
    loc_34 = (uint32_t)eax - 1u;
E_102dc22e:;
    t34 = arg_0x4;
    esi = (uintptr_t)((uintptr_t *)loc_8);
    edi = t34;
    ecx = (uint32_t)loc_c >> 2u;
    while ((uint32_t)ecx)
    {
        ((uintptr_t *)edi)[0] = ((uintptr_t *)esi)[0];
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)loc_c & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_102dbe10_v759 *)edi)->f_0_1 = (uint8_t)((struct o_102dbe10_v759 *)esi)->f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    if (loc_20 == 0u)
    {
        eax = loc_c;
    E_102dc24b:;
        arg_0x8 = (uint32_t)arg_0x8 - (uint32_t)eax;
        loc_8 = (uint32_t)eax + (uint32_t)loc_8;
    }
E_102dc251:;
    if (loc_24 == 0u)
    {
        eax = loc_c;
    E_102dc25f:;
        arg_0x4 = (uint32_t)arg_0x4 - (uint32_t)eax;
    }
    else
    {
        eax = loc_c;
    E_102dc25a:;
        arg_0x4 = (uintptr_t)(((unsigned char *)arg_0x4 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
    }
E_102dc262:;
    if (loc_34 != 0u)
    {
        eax = loc_34;
        goto L_102dc222;
    }
E_102dc269:;
L_102dc26c:;
E_102dc26c:;
    if (loc_20 != 0u)
    {
    E_102dc272:;
        arg_0x8 = (uint32_t)arg_0x8 - (uint32_t)loc_c;
        loc_8 = (uint32_t)loc_8 + (uint32_t)loc_c;
    }
E_102dc27b:;
    if ((uint32_t)loc_1c < ((struct o_102dbe10_v654 *)ebx)->f_c)
    {
        eax = ((struct o_102dbe10_v654 *)ebx)->f_c;
        goto L_102dc1ec;
    }
L_102dc28a:;
E_102dc28a:;
    if (loc_28 == 0u)
    {
    E_102dc294:;
        edx = (uint32_t)edx - (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60)));
    }
    else
    {
    E_102dc28f:;
        edx = (uint32_t)edx + (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60)));
    }
E_102dc297:;
    if ((loc_18 + 1u) < ((struct o_102dbe10_v654 *)ebx)->f_e)
    {
        loc_18 = loc_18 + 1u;
        goto L_102dc1c8;
    }
    goto L_102dc2a7;
L_102dc218:;
E_102dc218:;
    loc_20 = 0u;
    goto L_102dc21b;
L_102dc2ab:;
E_102dc2ab:;
    eax = 0x80004005u;
    goto L_102dc2b0;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXImage_LoadTGA(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a10) CD3DXImage_LoadTGA(((a0) == 0x102dbe23u ? 1u : (a0) == 0x102dbe2du ? 2u : (a0) == 0x102dbe3du ? 3u : (a0) == 0x102dbe4du ? 4u : (a0) == 0x102dbe58u ? 5u : (a0) == 0x102dbe63u ? 6u : (a0) == 0x102dbe75u ? 7u : (a0) == 0x102dbe7au ? 8u : (a0) == 0x102dbe7du ? 9u : (a0) == 0x102dbe82u ? 10u : (a0) == 0x102dbe8bu ? 11u : (a0) == 0x102dbe94u ? 12u : (a0) == 0x102dbe9du ? 13u : (a0) == 0x102dbea6u ? 14u : (a0) == 0x102dbeadu ? 15u : (a0) == 0x102dbec2u ? 16u : (a0) == 0x102dbec5u ? 17u : (a0) == 0x102dbeccu ? 18u : (a0) == 0x102dbed6u ? 19u : (a0) == 0x102dbedfu ? 20u : (a0) == 0x102dbee4u ? 21u : (a0) == 0x102dbee7u ? 22u : (a0) == 0x102dbeecu ? 23u : (a0) == 0x102dbef5u ? 24u : (a0) == 0x102dbefeu ? 25u : (a0) == 0x102dbf07u ? 26u : (a0) == 0x102dbf10u ? 27u : (a0) == 0x102dbf19u ? 28u : (a0) == 0x102dbf23u ? 29u : (a0) == 0x102dbf2du ? 30u : (a0) == 0x102dbf34u ? 31u : (a0) == 0x102dbf69u ? 32u : (a0) == 0x102dbf88u ? 33u : (a0) == 0x102dbf92u ? 34u : (a0) == 0x102dbf9cu ? 35u : (a0) == 0x102dbfafu ? 36u : (a0) == 0x102dbfc3u ? 37u : (a0) == 0x102dbfcdu ? 38u : (a0) == 0x102dc002u ? 39u : (a0) == 0x102dc008u ? 40u : (a0) == 0x102dc017u ? 41u : (a0) == 0x102dc01eu ? 42u : (a0) == 0x102dc023u ? 43u : (a0) == 0x102dc02au ? 44u : (a0) == 0x102dc077u ? 45u : (a0) == 0x102dc0b6u ? 46u : (a0) == 0x102dc0d9u ? 47u : (a0) == 0x102dc0edu ? 48u : (a0) == 0x102dc0f4u ? 49u : (a0) == 0x102dc0f7u ? 50u : (a0) == 0x102dc118u ? 51u : (a0) == 0x102dc16bu ? 52u : (a0) == 0x102dc170u ? 53u : (a0) == 0x102dc175u ? 54u : (a0) == 0x102dc17au ? 55u : (a0) == 0x102dc183u ? 56u : (a0) == 0x102dc18eu ? 57u : (a0) == 0x102dc1a0u ? 58u : (a0) == 0x102dc1acu ? 59u : (a0) == 0x102dc1b0u ? 60u : (a0) == 0x102dc1bbu ? 61u : (a0) == 0x102dc1c8u ? 62u : (a0) == 0x102dc1cdu ? 63u : (a0) == 0x102dc1d2u ? 64u : (a0) == 0x102dc1ddu ? 65u : (a0) == 0x102dc1ecu ? 66u : (a0) == 0x102dc1f1u ? 67u : (a0) == 0x102dc1fbu ? 68u : (a0) == 0x102dc218u ? 69u : (a0) == 0x102dc21bu ? 70u : (a0) == 0x102dc222u ? 71u : (a0) == 0x102dc22eu ? 72u : (a0) == 0x102dc24bu ? 73u : (a0) == 0x102dc251u ? 74u : (a0) == 0x102dc25au ? 75u : (a0) == 0x102dc25fu ? 76u : (a0) == 0x102dc262u ? 77u : (a0) == 0x102dc269u ? 78u : (a0) == 0x102dc26cu ? 79u : (a0) == 0x102dc272u ? 80u : (a0) == 0x102dc27bu ? 81u : (a0) == 0x102dc28au ? 82u : (a0) == 0x102dc28fu ? 83u : (a0) == 0x102dc294u ? 84u : (a0) == 0x102dc297u ? 85u : (a0) == 0x102dc2a7u ? 86u : (a0) == 0x102dc2abu ? 87u : (a0) == 0x102dc2b0u ? 88u : (a0) == 0x102dc2b1u ? 89u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_102d2840_0 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
