/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10304332 */
#define XI_TYPED
#include "D3DX_start_pass_huff_decoder_10304332.h"
#include "D3DX_jpeg_make_d_derived_tbl_10303b89.h"

uint32_t D3DX_start_pass_huff_decoder(uint32_t pnx_entry, void *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, struct o_100343c0_v91 *machine_edi, struct o_10304332_14 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10001520_v178 *l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    struct o_10304332_v178 *t11;
    uintptr_t t12;
    struct x_XiDateTime *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1030434e;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10304357;
        case 3:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1030435f;
        case 4:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10304367;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10304378;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1030437a;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10304389;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10304398;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_103043aa;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_103043af;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_103043b9;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_103043cc;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_103043d0;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_103043d4;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_103043d9;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_103043e3;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_103043f6;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_103043f7;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10304409;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1030441e;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10304441;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10304443;
        default:
            break;
    }
    t1 = ((struct o_10304332_16 *)arg_0x4)->f_168;
    if (t1 != 0u)
    {
        esi = (uintptr_t)((struct o_10304332_16 *)arg_0x4);
        edi = (uintptr_t)((struct o_10304332_16 *)arg_0x4)->f_194;
        goto L_10304367;
    }
    esi = (uintptr_t)((struct o_10304332_16 *)arg_0x4);
    edi = (uintptr_t)((struct o_10304332_16 *)arg_0x4)->f_194;
E_1030434e:;
    t2 = ((struct o_10304332_v131 *)esi)->f_16c;
    if (t2 != 0x3fu)
    {
        goto L_10304367;
    }
E_10304357:;
    t3 = ((struct o_10304332_v133 *)esi)->f_170;
    if (t3 != 0u)
    {
        goto L_10304367;
    }
E_1030435f:;
    t4 = ((struct o_10304332_v134 *)esi)->f_174;
    if (t4 == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_1030437a;
    }
L_10304367:;
E_10304367:;
    (*((struct o_10304332_v178 **)esi))->f_14 = 0x76u;
    *out_edx = in_edx;
    XI_CALL_AT(-28, (uintptr_t)(*((struct o_10304332_v178 **)esi))->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10304332_v178 **)esi), (uintptr_t)0xffffffffu);
    t5 = (*out_edx);
    edx = t5;
    loc_24 = (uintptr_t)((struct o_10304332_v178 **)esi);
E_10304378:;
    ecx = 0xffffffffu;
L_1030437a:;
E_1030437a:;
    t6 = ((struct o_10304332_v144 *)esi)->f_120;
    if (((int32_t)t6) > 0)
    {
    E_10304389:;
        arg_0x4 = (uint32_t)esi + 0x124u;
        loc_c = 0u;
        loc_8 = (uint32_t)edi + 0x20u;
    L_10304398:;
    E_10304398:;
        t7 = (*((struct o_10304332_v178 **)arg_0x4))->f_18;
        if (((int32_t)(*((struct o_10304332_v178 **)arg_0x4))->f_14) < 0)
        {
            ebx = (*((struct o_10304332_v178 **)arg_0x4))->f_14;
            loc_10 = t7;
            goto L_103043b9;
        }
        eax = t7;
        ebx = (*((struct o_10304332_v178 **)arg_0x4))->f_14;
        loc_10 = t7;
    E_103043aa:;
        if (((int32_t)ebx) >= 4)
        {
            goto L_103043b9;
        }
    E_103043af:;
        t8 = ((struct o_10304332_v157 *)esi)->a_a0[(int32_t)((uint32_t)ebx)];
        if (t8 != 0)
        {
            goto L_103043d0;
        }
    L_103043b9:;
    E_103043b9:;
        ((struct o_10304332_v157 *)esi)->f_0->f_14 = 0x31u;
        ((struct o_10304332_v157 *)esi)->f_0->f_18 = ebx;
        *out_edx = edx;
        XI_CALL_AT(-28, (uintptr_t)((struct o_10304332_v157 *)esi)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10304332_v157 *)esi));
        t9 = (*out_edx);
        edx = t9;
        loc_20 = (uintptr_t)((struct o_10304332_v157 *)esi);
    E_103043cc:;
        eax = loc_10;
        ecx = loc_20;
    L_103043d0:;
    E_103043d0:;
        if (((int32_t)eax) < 0)
        {
            goto L_103043e3;
        }
    E_103043d4:;
        if (((int32_t)eax) >= 4)
        {
            goto L_103043e3;
        }
    E_103043d9:;
        t10 = ((struct o_10304332_v157 *)esi)->a_b0[(int32_t)((uint32_t)eax)];
        if (t10 != 0)
        {
            goto L_103043f7;
        }
    L_103043e3:;
    E_103043e3:;
        ((struct o_10304332_v157 *)esi)->f_0->f_14 = 0x31u;
        t11 = ((struct o_10304332_v157 *)esi)->f_0;
        t11->f_18 = eax;
        *out_edx = edx;
        XI_CALL_AT(-28, (uintptr_t)((struct o_10304332_v157 *)esi)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t11, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10304332_v157 *)esi));
        t12 = (*out_edx);
        edx = t12;
        loc_20 = (uintptr_t)((struct o_10304332_v157 *)esi);
    E_103043f6:;
        ecx = loc_20;
    L_103043f7:;
    E_103043f7:;
        t13 = (struct x_XiDateTime *)XI_NARROW((((uint32_t)ebx * 4u) + (uint32_t)edi) + 0x34u);
        t14 = ((struct o_10304332_v157 *)esi)->a_a0[(int32_t)((uint32_t)ebx)];
        {
            l_1c.f_0 = in_edi;
            l_18.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            ((XI_AT(-44) D3DX_jpeg_make_d_derived_tbl(0u, (struct o_102f6946_0 *)((struct o_10304332_v157 *)esi), t14, 0u, in_df, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (uint32_t)(*out_esi), in_of, in_pf, in_sf, in_zf, (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (uint32_t)(*out_esi), (uintptr_t)t13, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t15 = (*out_edx);
        edx = t15;
        loc_24 = t14;
        loc_28 = (uintptr_t)((struct o_10304332_v157 *)esi);
    E_10304409:;
        t16 = ((uint32_t)edi + ((uint32_t)loc_10 * 4u)) + 0x44u;
        t17 = ((struct o_10304332_v157 *)esi)->a_b0[(int32_t)((uint32_t)loc_10)];
        *out_ecx = t16;
        {
            l_28.f_0 = loc_28;
            l_24.f_0 = loc_24;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            ((XI_AT(-56) D3DX_jpeg_make_d_derived_tbl(0u, (struct o_102f6946_0 *)((struct o_10304332_v157 *)esi), t17, 0u, in_df, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (uint32_t)(*out_esi), in_of, in_pf, in_sf, in_zf, (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (uint32_t)(*out_esi), t16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t18 = (*out_ecx);
        t19 = (*out_edx);
        ecx = t18;
        edx = t19;
    E_1030441e:;
        t20 = *((uint32_t *)loc_8);
        *((uint32_t *)loc_8) = 0u;
        t21 = (uintptr_t)((struct o_10304332_v178 **)arg_0x4);
        arg_0x4 = (uint32_t)t21 + 4u;
        if (((int32_t)(loc_c + 1u)) < ((int32_t)((struct o_10304332_v157 *)esi)->f_120))
        {
            loc_c = loc_c + 1u;
            loc_8 = (uintptr_t)(((uint32_t *)loc_8) + (1));
            goto L_10304398;
        }
    E_10304441:;
    }
E_10304443:;
    t22 = ((struct o_10304332_v267 *)edi)->f_18;
    ((struct o_10304332_v267 *)edi)->f_18 = (uint8_t)0u;
    ((struct o_10304332_v267 *)edi)->f_14 = 0u;
    ((struct o_10304332_v267 *)edi)->f_8 = 0u;
    ((struct o_10304332_v267 *)edi)->f_c = 0u;
    ((struct o_10304332_v267 *)edi)->f_10 = 0u;
    t23 = ((struct o_10304332_v273 *)esi)->f_fc;
    ((struct o_10304332_v267 *)edi)->f_30 = t23;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return t23;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_start_pass_huff_decoder(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a15) D3DX_start_pass_huff_decoder(((a0) == 0x1030434eu ? 1u : (a0) == 0x10304357u ? 2u : (a0) == 0x1030435fu ? 3u : (a0) == 0x10304367u ? 4u : (a0) == 0x10304378u ? 5u : (a0) == 0x1030437au ? 6u : (a0) == 0x10304389u ? 7u : (a0) == 0x10304398u ? 8u : (a0) == 0x103043aau ? 9u : (a0) == 0x103043afu ? 10u : (a0) == 0x103043b9u ? 11u : (a0) == 0x103043ccu ? 12u : (a0) == 0x103043d0u ? 13u : (a0) == 0x103043d4u ? 14u : (a0) == 0x103043d9u ? 15u : (a0) == 0x103043e3u ? 16u : (a0) == 0x103043f6u ? 17u : (a0) == 0x103043f7u ? 18u : (a0) == 0x10304409u ? 19u : (a0) == 0x1030441eu ? 20u : (a0) == 0x10304441u ? 21u : (a0) == 0x10304443u ? 22u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (struct o_100343c0_v91 *)(uintptr_t)(a13), (struct o_10304332_14 *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
