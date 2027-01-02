/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10303151 */
#define XI_TYPED
#include "D3DX_consume_data_10303151.h"
#include "D3DX_start_iMCU_row_10302f25.h"

uintptr_t D3DX_consume_data(uint32_t pnx_entry, void *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_ebx, struct o_10303151_8 *machine_edi, struct o_10303151_9 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 ((uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_28 (*(uint32_t **)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    uintptr_t l_38[4];
    uint32_t *l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6146 l_20;
    uintptr_t l_1c;
    uint32_t l_18;
    uintptr_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uintptr_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uint32_t loc_24;
    uintptr_t loc_28;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_40;
    uint32_t loc_44;
    uintptr_t loc_48;
    uintptr_t loc_8;
    uint32_t loc_c;
    struct o_10303151_11 *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    struct o_10005a40_v6463 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebx = l_3c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10303170;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebx = l_3c.f_0;
            loc_8 = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10303179;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebx = l_3c.f_0;
            loc_8 = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_103031b6;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_20 = l_20.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103031be;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_20 = l_20.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103031d0;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_20 = l_20.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103031e4;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103031ed;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10303205;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1030321b;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1030322b;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10303234;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10303237;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10303253;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10303262;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10303278;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1030327b;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1030328f;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            goto E_1030329f;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_20 = l_20.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103032a2;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_20 = l_20.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103032a7;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_20 = l_20.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103032b3;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_20 = l_20.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103032c5;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_103032d0;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_20 = l_20.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103032dd;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            goto E_103032ea;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10303151_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            goto E_103032eb;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_3c.f_0 = in_ebx;
    l_40.f_0 = in_esi;
    t1 = ((struct o_10303151_11 *)arg_0x4);
    arg_0x4 = 0u;
    l_44.f_0 = in_edi;
    if (((int32_t)t1->f_120) <= 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        esi = (uintptr_t)t1;
        edi = (uintptr_t)t1->f_184;
    }
    else
    {
        esi = (uintptr_t)t1;
        edi = (uintptr_t)t1->f_184;
    E_10303170:;
        l_8 = (uint32_t)((uint32_t)esi + 0x124u);
        loc_8 = (uint32_t)esi + 0x124u;
    L_10303179:;
    E_10303179:;
        l_48.f_0 = 1u;
        t2 = (*((struct o_10087480_v139 **)loc_8))->f_c;
        l_4c.f_0 = t2;
        t3 = ((struct o_10303151_v171 *)esi)->f_80 * (*((struct o_10087480_v139 **)loc_8))->f_c;
        l_50.f_0 = t3;
        t4 = ((struct o_10303151_v173 *)edi)->a_48[(int32_t)((*((struct o_10087480_v139 **)loc_8))->f_4)];
        l_54.f_0 = t4;
        l_58.f_0 = (uintptr_t)((struct o_10303151_v171 *)esi);
        *out_eax = (*((struct o_10087480_v139 **)loc_8))->f_4;
        *out_edx = (uintptr_t)((struct o_10303151_v171 *)esi)->f_4;
        t5 = (*((struct o_10087480_v139 **)loc_8))->f_4;
        t6 = ((struct o_10303151_v171 *)esi)->f_4;
        t7 = XI_CALL_AT(-68, (uintptr_t)t6->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 5u, (uintptr_t)((struct o_10303151_v171 *)esi), (uintptr_t)t4, (uintptr_t)t3, (uintptr_t)t2, (uintptr_t)1u);
        t8 = (*out_edx);
        t9 = l_8 + 4u;
        l_8 = t9;
        t10 = arg_0x4;
        l_38[(int32_t)((uint32_t)t10)] = t7;
        t11 = ((struct o_10303151_v171 *)esi)->f_120;
        arg_0x4 = (uint32_t)t10 + 1u;
        if (((int32_t)((uint32_t)t10 + 1u)) < ((int32_t)t11))
        {
            loc_8 = t9;
            goto L_10303179;
        }
        ecx = (uint32_t)t10 + 1u;
        edx = t8;
    }
E_103031b6:;
    eax = ((struct o_10303151_v198 *)edi)->f_18;
    loc_4 = in_ebp;
    loc_3c = in_ebx;
    loc_40 = in_esi;
    loc_44 = in_edi;
L_103032a7:;
E_103032a7:;
    l_8 = eax;
    if (((int32_t)eax) < ((int32_t)((struct o_10303151_v205 *)edi)->f_1c))
    {
        loc_8 = eax;
        goto L_103031be;
    }
E_103032b3:;
    ((struct o_10303151_v207 *)esi)->f_80 = (uint32_t)(((struct o_10303151_v207 *)esi)->f_80 + 1u);
    if (((struct o_10303151_v207 *)esi)->f_80 >= ((struct o_10303151_v207 *)esi)->f_118)
    {
    E_103032dd:;
        l_48.f_0 = (uintptr_t)((struct o_10302f74_v198 *)esi);
        *out_edx = edx;
        XI_CALL_AT(-68, (uintptr_t)((struct o_10302f74_v198 *)esi)->f_18c->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10302f74_v198 *)esi));
        t13 = (*out_edx);
        l_48.f_0 = 4u;
        edx = t13;
        loc_48 = 4u;
    }
    else
    {
        eax = ((struct o_10303151_v207 *)esi)->f_80;
    E_103032c5:;
        *out_edx = edx;
        D3DX_start_iMCU_row((struct o_10302f25_0 *)((struct o_10302f74_v205 *)esi));
        t12 = (*out_edx);
        l_48.f_0 = 3u;
        edx = t12;
        loc_48 = 3u;
    }
E_103032ea:;
    eax = loc_48;
L_103032eb:;
E_103032eb:;
    *out_ebx = l_3c.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return eax;
L_103031be:;
E_103031be:;
    t14 = ((struct o_10303151_v205 *)edi)->f_14;
    l_20.f_0 = t14;
    if ((uint32_t)((struct o_10303151_v205 *)edi)->f_14 >= ((struct o_10303151_v229 *)esi)->f_134)
    {
        goto L_103032a2;
    }
    ebx = t14;
    loc_20 = t14;
L_103031d0:;
E_103031d0:;
    l_c = 0u;
    t15 = ((struct o_10303151_v229 *)esi)->f_120;
    arg_0x4 = 0u;
    if (((int32_t)t15) <= 0)
    {
        loc_18 = l_18;
        loc_10 = l_10;
    }
    else
    {
    E_103031e4:;
        l_1c = (uintptr_t)(&((struct o_10303151_v229 *)esi)->f_124);
        loc_c = 0u;
        loc_1c = (uintptr_t)(&((struct o_10303151_v229 *)esi)->f_124);
        loc_18 = l_18;
        loc_10 = l_10;
    L_103031ed:;
    E_103031ed:;
        l_18 = 0u;
        t16 = (*((struct o_n22871 **)loc_1c))->f_34;
        if (((int32_t)(*((struct o_n22871 **)loc_1c))->f_38) <= 0)
        {
            loc_18 = 0u;
        }
        else
        {
            eax = (uint32_t)t16 * (uint32_t)loc_20;
            ecx = (uintptr_t)(*((struct o_n22871 **)loc_1c));
            ebx = t16;
        E_10303205:;
            l_24.f_0 = (uint32_t)((uint32_t)eax << 7u);
            t17 = ((uint32_t)loc_8 * 4u) + (uint32_t)l_38[(int32_t)((uint32_t)arg_0x4)];
            l_14 = t17;
            loc_18 = 0u;
            loc_24 = (uint32_t)eax << 7u;
            loc_14 = t17;
        L_1030321b:;
        E_1030321b:;
            l_10 = 0u;
            if (((int32_t)ebx) <= 0)
            {
                edx = loc_24 + ((struct o_100013c0_t3 *)loc_14)->f_0;
                loc_10 = 0u;
            }
            else
            {
                edx = loc_24 + ((struct o_100013c0_t3 *)loc_14)->f_0;
            E_1030322b:;
                ebx = (uintptr_t)(&((struct o_10303151_v205 *)edi)->a_20[(int32_t)loc_c]);
                loc_10 = 0u;
            L_10303237:;
            E_10303237:;
                l_c = (uint32_t)(loc_c + 1u);
                *((uint32_t *)ebx) = (uint32_t)edx;
                l_10 = (uint32_t)(loc_10 + 1u);
                l_28 = ((uint32_t *)ebx) + (1);
                if (((int32_t)(loc_10 + 1u)) < ((int32_t)((struct o_10303151_v261 *)ecx)->f_34))
                {
                    edx = ((uint32_t)edx) + 0x80u;
                    loc_c = loc_c + 1u;
                    loc_10 = loc_10 + 1u;
                    loc_28 = (uintptr_t)(((uint32_t *)ebx) + (1));
                    goto L_10303234;
                }
                edx = ((uint32_t)edx) + 0x80u;
                ebx = ((struct o_10303151_v261 *)ecx)->f_34;
                loc_c = loc_c + 1u;
                loc_10 = loc_10 + 1u;
            }
        E_10303253:;
            l_18 = (uint32_t)(loc_18 + 1u);
            l_14 = (uint32_t)((uint32_t)loc_14 + 4u);
            if (((int32_t)(loc_18 + 1u)) < ((int32_t)((struct o_10303151_v261 *)ecx)->f_38))
            {
                loc_18 = loc_18 + 1u;
                loc_14 = (uint32_t)loc_14 + 4u;
                goto L_1030321b;
            }
            loc_18 = loc_18 + 1u;
        }
    E_10303262:;
        arg_0x4 = (uint32_t)arg_0x4 + 1u;
        l_1c = (uint32_t)((uint32_t)loc_1c + 4u);
        if (((int32_t)arg_0x4) < ((int32_t)((struct o_10303151_v229 *)esi)->f_120))
        {
            loc_1c = (uint32_t)loc_1c + 4u;
            goto L_103031ed;
        }
    E_10303278:;
        ebx = loc_20;
    }
E_1030327b:;
    l_48.f_0 = (uintptr_t)(&((struct o_10303151_v205 *)edi)->a_20[0]);
    l_4c.f_0 = (uintptr_t)((struct o_10303151_v229 *)esi);
    *out_eax = (uintptr_t)(&((struct o_10303151_v205 *)edi)->a_20[0]);
    *out_edx = edx;
    t18 = XI_CALL_AT(-68, (uintptr_t)((struct o_10303151_v229 *)esi)->f_194->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10303151_v229 *)esi)->f_194, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10303151_v229 *)esi), (uintptr_t)(&((struct o_10303151_v205 *)edi)->a_20[0]));
    t19 = (*out_edx);
    if (((uint8_t)t18) == 0u)
    {
        edx = t19;
        goto L_103032d0;
    }
    ecx = l_48.f_0;
    edx = t19;
E_1030328f:;
    l_20.f_0 = (uint32_t)((uint32_t)ebx + 1u);
    if (((uint32_t)ebx + 1u) < ((struct o_10303151_v229 *)esi)->f_134)
    {
        loc_4 = l_4.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        loc_8 = l_8;
        loc_20 = (uint32_t)ebx + 1u;
        ebx = (uint32_t)ebx + 1u;
        goto L_103031d0;
    }
E_1030329f:;
    eax = l_8;
    loc_4 = l_4.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    loc_44 = l_44.f_0;
L_103032a2:;
E_103032a2:;
    ((struct o_10303151_v205 *)edi)->f_14 = 0u;
    eax = (uint32_t)eax + 1u;
    goto L_103032a7;
L_10303234:;
E_10303234:;
    ebx = (uintptr_t)((uint32_t *)loc_28);
    goto L_10303237;
L_103032d0:;
E_103032d0:;
    t20 = l_8;
    ((struct o_10302f25_v5 *)edi)->f_18 = t20;
    ((struct o_10302f25_v5 *)edi)->f_14 = ebx;
    eax = 0u;
    goto L_103032eb;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_consume_data(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a10) D3DX_consume_data(((a0) == 0x10303170u ? 1u : (a0) == 0x10303179u ? 2u : (a0) == 0x103031b6u ? 3u : (a0) == 0x103031beu ? 4u : (a0) == 0x103031d0u ? 5u : (a0) == 0x103031e4u ? 6u : (a0) == 0x103031edu ? 7u : (a0) == 0x10303205u ? 8u : (a0) == 0x1030321bu ? 9u : (a0) == 0x1030322bu ? 10u : (a0) == 0x10303234u ? 11u : (a0) == 0x10303237u ? 12u : (a0) == 0x10303253u ? 13u : (a0) == 0x10303262u ? 14u : (a0) == 0x10303278u ? 15u : (a0) == 0x1030327bu ? 16u : (a0) == 0x1030328fu ? 17u : (a0) == 0x1030329fu ? 18u : (a0) == 0x103032a2u ? 19u : (a0) == 0x103032a7u ? 20u : (a0) == 0x103032b3u ? 21u : (a0) == 0x103032c5u ? 22u : (a0) == 0x103032d0u ? 23u : (a0) == 0x103032ddu ? 24u : (a0) == 0x103032eau ? 25u : (a0) == 0x103032ebu ? 26u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_10303151_8 *)(uintptr_t)(a8), (struct o_10303151_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
