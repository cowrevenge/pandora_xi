/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023ea30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwHnList_OnDrawPrimitive_1023ea30.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "ShapeMng_FindShape_10120450.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "draw_string_101c9780.h"
#include "sqPlayOnlineGetFriendId2Ascii_10310981.h"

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
uintptr_t CIwHnList_OnDrawPrimitive(uint32_t pnx_entry, struct o_1023ea30_1 *self, uint32_t in_cf, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, struct o_1023ea30_1 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_160 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-352)))
#define l_15c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-348)))
#define l_158 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-344)))
#define l_154 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-340)))
#define l_150 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-336)))
#define l_14c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-332)))
#define l_148 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(uint16_t *)(uintptr_t)(xi_my + (-260)))
#define l_102 (*(uint16_t *)(uintptr_t)(xi_my + (-258)))
#define l_100 (*(struct o_10002f00_r *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_160;
    struct o_10005a40_v6732 l_15c;
    struct o_10005a40_v6732 l_158;
    struct o_100013c0_t3 l_154;
    struct o_10005a40_v6732 l_150;
    struct o_10005a40_v6732 l_14c;
    struct o_10005a40_v6732 l_148;
    struct o_100013c0_t3 l_144;
    struct o_10005a40_v6732 l_140;
    struct o_10005a40_v6732 l_13c;
    struct o_10005a40_v6732 l_138;
    struct o_10005a40_v6732 l_134;
    struct o_10005a40_v6732 l_130;
    struct o_10005a40_v6732 l_12c;
    struct o_100013c0_t3 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_10005a40_v6732 l_120;
    struct o_100013c0_t3 l_11c;
    struct o_10005a40_v6146 l_118;
    struct o_10005a40_v6146 l_114;
    struct o_100013c0_t3 l_110;
    struct o_100013c0_t3 l_10c;
    struct o_10008020_v122 l_108;
    uint16_t l_104;
    uint16_t l_102;
    struct o_10002f00_r l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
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
    struct o_1012bf60_v5 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_114.f_0;
            in_esi = l_110.f_0;
            in_ebp = l_10c.f_0;
            *out_ebp = l_10c.f_0;
            *out_edi = l_114.f_0;
            *out_esi = l_110.f_0;
            goto E_1023ea4a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023ea6f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023ea78;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_118.f_0;
            *out_ebx = l_118.f_0;
            goto E_1023ea7c;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_118.f_0;
            *out_ebx = l_118.f_0;
            goto E_1023ea85;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_118.f_0;
            *out_ebx = l_118.f_0;
            goto E_1023ea8a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_118.f_0;
            *out_ebx = l_118.f_0;
            goto E_1023ea8f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_118.f_0;
            *out_ebx = l_118.f_0;
            goto E_1023eac6;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_118.f_0;
            *out_ebx = l_118.f_0;
            goto E_1023ead4;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023eaf2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023eb11;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023eb25;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023eb47;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023eb65;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023eb69;
        default:
            break;
    }
    l_10c.f_0 = in_ebp;
    l_110.f_0 = in_esi;
    l_114.f_0 = in_edi;
    l_118.f_0 = (uintptr_t)(&g_1036c19c);
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-284) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036c19c), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1023ea4a:;
    l_118.f_0 = (uintptr_t)(&l_108);
    t3 = *(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    l_108.f_0_2 = (uint16_t)0u;
    ((struct o_10008020_v122 *)((unsigned char *)&l_108.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_104 = (uint16_t)0u;
    l_102 = (uint16_t)0u;
    *out_edx = edx;
    t4 = (XI_AT(-284) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t3, (*out_edi), (*out_esi), (uintptr_t)(&l_108), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t5 = (*out_edx);
    edx = t5;
    ebp = eax;
    eax = t4;
E_1023ea6f:;
    if (self->a_0[0].f_4c_4 == 0)
    {
        ebx = in_ebx;
    }
    else
    {
    E_1023ea78:;
        l_118.f_0 = in_ebx;
        ebx = (uintptr_t)(&self->a_0[0].f_30_4);
        esi = 0u;
    L_1023ea7c:;
    E_1023ea7c:;
        if ((*((uint16_t *)ebx)) != 0u)
        {
            eax = *((uint16_t *)ebx);
        E_1023ea85:;
            if ((uint32_t)eax > 8u)
            {
            E_1023ea8a:;
                eax = 8u;
            }
        E_1023ea8f:;
            l_11c.f_0 = 0u;
            l_120.f_0 = 0u;
            l_124.f_0 = 1u;
            l_128.f_0 = 0x80808080u;
            l_12c.f_0 = 0x3f800000u;
            l_130.f_0 = 0x3f800000u;
            t6 = ((uint32_t)((int16_t)((struct o_10008020_v122 *)((unsigned char *)&l_108.f_0_4 + 2))->f_0_2)) + 0x23u;
            l_134.f_0 = t6;
            t7 = (esi + ((uint32_t)((int16_t)l_108.f_0_2))) + 0x2bu;
            l_138.f_0 = t7;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-316) YmMenuShape_ExtraDraw(0u, (*((struct o_n23281 **)ebp))->a_154[(int32_t)((uint32_t)eax)], 0x3f800000u, 0x80808080u, 0u, 0u, t7, t6, 0x3f800000u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
        }
    E_1023eac6:;
        if (((int32_t)(esi + 0x22u)) < 272)
        {
            ebx = (uint32_t)ebx + 2u;
            esi = esi + 0x22u;
            goto L_1023ea7c;
        }
        ebx = (uint32_t)ebx + 2u;
        cf = (esi + 0x22u) < 0x110u;
        pf = PARITY((uint8_t)(esi - 0xeeu));
        zf = esi == 0xeeu;
        sf = ((int32_t)(esi - 0xeeu)) < 0;
        of = (((esi + 0x22u) ^ 0x110u) & ((esi + 0x22u) ^ (esi - 0xeeu))) >> 0x1fu;
    E_1023ead4:;
        t8 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
        t9 = self->a_0[0].f_1c_4;
        eax = t8;
        ecx = t9;
        {
            {
                uint32_t c = 0x1u & 31u;
                if (c)
                {
                    uintptr_t a = eax;
                    uintptr_t b = ecx;
                    uint32_t r;
                    r = ((uint32_t)a >> c) | ((uint32_t)b << (32 - c));
                    cf = ((uint32_t)a >> (c - 1)) & 1u;
                    of = ((r ^ (uint32_t)a) >> 31) & 1u;
                    zf = r == 0;
                    sf = (r >> 31) & 1u;
                    pf = PARITY(r);
                    eax = r;
                }
            }
        }
        t10 = ((uint32_t)ecx >> 1u) & 0xfffu;
        l_11c.f_0 = t10;
        l_120.f_0 = eax;
        l_124.f_0 = (uintptr_t)(&l_100);
        sqPlayOnlineGetFriendId2Ascii(((void *)(*out_ecx)), (*out_edx));
    E_1023eaf2:;
        l_128.f_0 = 0x80808080u;
        l_12c.f_0 = (uintptr_t)(&l_100);
        t11 = ((struct o_10008020_v122 *)((unsigned char *)&l_108.f_0_4 + 2))->f_0_4 + 5u;
        l_130.f_0 = t11;
        t12 = l_108.f_0_4 + 0x54u;
        l_134.f_0 = t12;
        *out_edx = t12;
        {
            l_124.f_0 = (uintptr_t)(&l_100);
            l_120.f_0 = l_120.f_0;
            l_11c.f_0 = l_11c.f_0;
            l_118.f_0 = l_118.f_0;
            l_114.f_0 = l_114.f_0;
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-312) draw_string(t12, t11, (uintptr_t)(&l_100), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t13 = (*out_edx);
        edx = t13;
    E_1023eb11:;
        t14 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x48, 0x90))) + 1u;
        l_138.f_0 = t14;
        l_13c.f_0 = (uintptr_t)(&g_103884ac);
        l_140.f_0 = (uintptr_t)(&l_100);
        *out_ebx = ebx;
        {
            l_138.f_0 = t14;
            l_134.f_0 = l_134.f_0;
            l_130.f_0 = l_130.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-324, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_103884ac), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_103884ac)));
        }
    E_1023eb25:;
        l_144.f_0 = 0x80808080u;
        l_148.f_0 = (uintptr_t)(&l_100);
        t15 = ((struct o_10008020_v122 *)((unsigned char *)&l_108.f_0_4 + 2))->f_0_4 + 5u;
        l_14c.f_0 = t15;
        t16 = l_108.f_0_4 + 0x112u;
        l_150.f_0 = t16;
        *out_ecx = t16;
        {
            l_140.f_0 = (uintptr_t)(&l_100);
            l_13c.f_0 = (uintptr_t)(&g_103884ac);
            l_138.f_0 = l_138.f_0;
            l_134.f_0 = l_134.f_0;
            l_130.f_0 = l_130.f_0;
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-340) draw_string(t16, t15, (uintptr_t)(&l_100), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t17 = (*out_ecx);
        ecx = t17;
    E_1023eb47:;
        l_154.f_0 = 0x80808080u;
        l_158.f_0 = (uintptr_t)(&self->a_0[0].f_20_4);
        t18 = ((struct o_10008020_v122 *)((unsigned char *)&l_108.f_0_4 + 2))->f_0_4 + 0x13u;
        l_15c.f_0 = t18;
        t19 = l_108.f_0_4 + 0x54u;
        l_160.f_0 = t19;
        *out_eax = t19;
        *out_edx = t18;
        {
            l_150.f_0 = l_150.f_0;
            l_14c.f_0 = l_14c.f_0;
            l_148.f_0 = (uintptr_t)(&l_100);
            l_144.f_0 = 0x80808080u;
            l_140.f_0 = (uintptr_t)(&l_100);
            pnx_callee_eax = (*out_eax);
            t20 = ((XI_AT(-356) draw_string(t19, t18, (uintptr_t)(&self->a_0[0].f_20_4), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    E_1023eb65:;
        ebx = l_118.f_0;
    }
E_1023eb69:;
    *out_ebx = ebx;
    *out_esi = l_110.f_0;
    *out_edi = l_114.f_0;
    *out_ebp = l_10c.f_0;
    *out_edx = edx;
    return eax;
}

#undef fn_10312031
#undef l_100
#undef l_102
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_13c
#undef l_140
#undef l_144
#undef l_148
#undef l_14c
#undef l_150
#undef l_154
#undef l_158
#undef l_15c
#undef l_160

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnList_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a17) CIwHnList_OnDrawPrimitive(((a0) == 0x1023ea4au ? 1u : (a0) == 0x1023ea6fu ? 2u : (a0) == 0x1023ea78u ? 3u : (a0) == 0x1023ea7cu ? 4u : (a0) == 0x1023ea85u ? 5u : (a0) == 0x1023ea8au ? 6u : (a0) == 0x1023ea8fu ? 7u : (a0) == 0x1023eac6u ? 8u : (a0) == 0x1023ead4u ? 9u : (a0) == 0x1023eaf2u ? 10u : (a0) == 0x1023eb11u ? 11u : (a0) == 0x1023eb25u ? 12u : (a0) == 0x1023eb47u ? 13u : (a0) == 0x1023eb65u ? 14u : (a0) == 0x1023eb69u ? 15u : 0u), (struct o_1023ea30_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (struct o_1023ea30_1 *)(uintptr_t)(a15), (a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
