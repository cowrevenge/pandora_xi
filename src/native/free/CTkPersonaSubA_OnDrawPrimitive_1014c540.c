/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014c540 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPersonaSubA_OnDrawPrimitive_1014c540.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "get_font_by_index_101c8c30.h"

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
uintptr_t CTkPersonaSubA_OnDrawPrimitive(uint32_t pnx_entry, uintptr_t self, uint32_t in_cf, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 ((uint16_t *)(uintptr_t)(xi_my + (-40)))
#define l_26 (*(uint16_t *)(uintptr_t)(xi_my + (-38)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c ((uint16_t *)(uintptr_t)(xi_my + (-28)))
#define l_1a (*(uint16_t *)(uintptr_t)(xi_my + (-26)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct x_XiDateTime **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6146 l_2c;
    uint16_t l_28[1];
    uint16_t l_26;
    uint32_t l_24;
    uint32_t l_20;
    uint16_t l_1c[1];
    uint16_t l_1a;
    uint32_t l_18;
    struct x_XiDateTime *l_14;
    struct x_YmMcb l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uint32_t loc_18;
    uint32_t loc_20;
    uint32_t loc_24;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uint32_t loc_38;
    uintptr_t loc_44;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    void *t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_30 = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_14 = (uintptr_t)l_14;
            *out_ebx = l_2c.f_0;
            goto E_1014c55e;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_44 = l_44.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            goto E_1014c5ac;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_44 = l_44.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            goto E_1014c5b8;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_44 = l_44.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            goto E_1014c5ca;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_44 = l_44.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            goto E_1014c5e4;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_44 = l_44.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            goto E_1014c5eb;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_44 = l_44.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            goto E_1014c5f3;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_44 = l_44.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            goto E_1014c5fa;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_44 = l_44.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            goto E_1014c5ff;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1014c658;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1014c65b;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_44 = l_44.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            goto E_1014c670;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_44 = l_44.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            goto E_1014c688;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_44 = l_44.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            goto E_1014c68b;
        default:
            break;
    }
    l_2c.f_0 = in_ebx;
    l_30.f_0 = 1u;
    t1 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    l_14 = (struct x_XiDateTime *)t1;
    if (t1 == 0)
    {
        eax = t1;
        edx = t1;
        ebp = in_ebp;
        esi = (uint32_t)in_esi;
        edi = in_edi;
        loc_2c = in_ebx;
    }
    else
    {
        eax = t1;
        edx = t1;
        loc_14 = t1;
    E_1014c55e:;
        l_30.f_0 = in_ebp;
        l_34.f_0 = in_esi;
        t2 = ((struct o_1014c540_1 *)self)->a_0[0].f_14_2;
        t3 = ((struct o_1014c540_1 *)self)->a_0[0].f_16_2;
        l_28[0] = (uint16_t)((uint16_t)((((uint32_t)eax & 0xffff0000u) | t2) + 0xau));
        l_26 = (uint16_t)((uint16_t)((((uint32_t)eax & 0xffff0000u) | t2) + 0x82u));
        l_38.f_0 = in_edi;
        l_1a = (uint16_t)((uint16_t)((((uint32_t)eax & 0xffff0000u) | t2) + 0xe6u));
        l_24 = 0u;
        l_1c[0] = (uint16_t)((uint16_t)((((uint32_t)eax & 0xffff0000u) | t2) + 0x6eu));
        l_18 = 1u;
        l_20 = 0x354u;
        eax = 1u;
        ebp = (((uint32_t)in_ebp | t3) & 0xffff0000u) | ((uint16_t)(((uint16_t)t3) + 0x13u));
        esi = 0x354u;
        loc_2c = in_ebx;
        loc_30 = in_ebp;
        loc_34 = in_esi;
        loc_38 = in_edi;
        loc_24 = 0u;
        loc_18 = 1u;
        loc_20 = 0x354u;
    L_1014c5ac:;
    E_1014c5ac:;
        if (esi != 0x3acu)
        {
            cf = (uint32_t)esi < 0x3acu;
            pf = PARITY((uint8_t)((uint32_t)esi - 0x3acu));
            zf = esi == 0x3acu;
            sf = ((int32_t)((uint32_t)esi - 0x3acu)) < 0;
            of = (((uint32_t)esi ^ 0x3acu) & ((uint32_t)esi ^ ((uint32_t)esi - 0x3acu))) >> 0x1fu;
        E_1014c5b8:;
            if (((uint32_t)((struct o_1014c540_1 *)self)->a_0[0].f_20_4 & (1u << ((uint32_t)eax & 0x1fu))) != 0u)
            {
                ecx = eax;
            E_1014c5ca:;
                l_3c.f_0 = 0u;
                l_40.f_0 = 0u;
                if (eax != (uint32_t)((int8_t)((struct o_1014c540_1 *)self)->a_0[0].f_1c_1))
                {
                    ecx = *(uint32_t *)(esi + ((struct o_10004ed0_0 *)edx)->f_0);
                    edi = loc_24 & 1u;
                E_1014c5eb:;
                    if (eax != (uint32_t)((int8_t)((struct o_1014c540_1 *)self)->a_0[0].f_1d_1))
                    {
                    E_1014c5fa:;
                        l_44.f_0 = 0x80808080u;
                        loc_44 = 0x80808080u;
                    }
                    else
                    {
                    E_1014c5f3:;
                        l_44.f_0 = 0x804070a0u;
                        loc_44 = 0x804070a0u;
                    }
                }
                else
                {
                    ecx = *(uint32_t *)(esi + ((struct o_10004ed0_0 *)edx)->f_0);
                    edi = loc_24 & 1u;
                E_1014c5e4:;
                    l_44.f_0 = 0x80e09620u;
                    loc_44 = 0x80e09620u;
                }
            E_1014c5ff:;
                l_48.f_0 = (uint32_t)((uint32_t)((int16_t)ebp));
                t4 = (uint32_t)((int16_t)l_28[(int32_t)((uint32_t)((int16_t)edi))]);
                l_4c.f_0 = t4;
                {
                    pnx_callee_eax = reg_eax;
                    (XI_AT(-80) YmMenuShape_Draw(0u, ecx, 0u, t4, (uint32_t)((int16_t)ebp), loc_44, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t5 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)self - 812 + ((int32_t)l_20) * XI_BY(1, 5)));
                l_3c.f_0 = t5;
                l_40.f_0 = (uintptr_t)(&g_10352ff0);
                l_44.f_0 = (uintptr_t)(&l_10);
                *out_ebx = self;
                *out_ecx = t5;
                *out_edx = (uintptr_t)(&l_10);
                {
                    l_3c.f_0 = t5;
                    l_38.f_0 = l_38.f_0;
                    l_34.f_0 = l_34.f_0;
                    pnx_callee_eax = reg_eax;
                    ((uint32_t)fn_10312031(-72, 0x0u, (*out_ecx), (uintptr_t)(&l_10), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_10), (uintptr_t)(&g_10352ff0)));
                }
                t6 = (*out_ecx);
                t7 = (*out_edx);
                l_48.f_0 = 0x3f800000u;
                l_4c.f_0 = 0x3f800000u;
                l_50.f_0 = 1u;
                l_54.f_0 = 0x80808080u;
                l_58.f_0 = (uintptr_t)(&l_10);
                l_5c.f_0 = ebp;
                t8 = (void *)XI_NARROW(((uint32_t)t6 & 0xffff0000u) | l_1c[(int32_t)((uint32_t)((int16_t)edi))]);
                l_60.f_0 = (uintptr_t)t8;
                {
                    l_50.f_0 = 1u;
                    ((uint32_t)draw_string_right(-100, 0x0u, (uintptr_t)t8, 0x3f800000u, (uintptr_t)(&l_10), 0u, in_cf, 0u, reg_eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)t8, ebp, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                if (((uint16_t)edi) != 0u)
                {
                E_1014c658:;
                    ebp = (uint32_t)ebp + 0xeu;
                }
            E_1014c65b:;
                t9 = l_24 + 1u;
                l_24 = t9;
                eax = l_18;
                edx = (uintptr_t)l_14;
                esi = l_20;
                loc_2c = l_2c.f_0;
                loc_30 = l_30.f_0;
                loc_14 = (uintptr_t)l_14;
                loc_34 = l_34.f_0;
                loc_38 = l_38.f_0;
                loc_24 = t9;
            }
        }
    E_1014c670:;
        l_18 = (uint32_t)((uint32_t)eax + 1u);
        l_20 = (uint32_t)((uint32_t)esi + 4u);
        if (((int32_t)((uint32_t)esi + 4u)) < 944)
        {
            loc_18 = (uint32_t)eax + 1u;
            eax = (uint32_t)eax + 1u;
            loc_20 = (uint32_t)esi + 4u;
            esi = (uint32_t)esi + 4u;
            goto L_1014c5ac;
        }
        eax = (uint32_t)eax + 1u;
    E_1014c688:;
        ebp = loc_30;
        esi = loc_34;
        edi = loc_38;
    }
E_1014c68b:;
    *out_ebx = loc_2c;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
}

#undef draw_string_right
#undef fn_10312031
#undef l_10
#undef l_14
#undef l_18
#undef l_1a
#undef l_1c
#undef l_20
#undef l_24
#undef l_26
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaSubA_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a17) CTkPersonaSubA_OnDrawPrimitive(((a0) == 0x1014c55eu ? 1u : (a0) == 0x1014c5acu ? 2u : (a0) == 0x1014c5b8u ? 3u : (a0) == 0x1014c5cau ? 4u : (a0) == 0x1014c5e4u ? 5u : (a0) == 0x1014c5ebu ? 6u : (a0) == 0x1014c5f3u ? 7u : (a0) == 0x1014c5fau ? 8u : (a0) == 0x1014c5ffu ? 9u : (a0) == 0x1014c658u ? 10u : (a0) == 0x1014c65bu ? 11u : (a0) == 0x1014c670u ? 12u : (a0) == 0x1014c688u ? 13u : (a0) == 0x1014c68bu ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
