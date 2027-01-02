/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a8490 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqimTIFFLZWDecode_102a8490.h"
#include "sqimTIFFLZWDecode_inner_step_102a8730.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uint32_t sqimTIFFLZWDecode(uint32_t pnx_entry, void *self, uintptr_t arg2, uintptr_t arg3, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct x_menu_conf1 *machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct x_menu_conf1 *t1;
    struct o_102a8490_20 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint8_t *t17;
    struct o_102a8490_v625 *t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint8_t *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint8_t *t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a84ac;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a84c6;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a84ee;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8501;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8527;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8533;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8563;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8581;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8594;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a85b8;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a85d4;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8615;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a861a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a861d;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8639;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a864f;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8658;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8679;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8686;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8690;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a869c;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a86aa;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a86ac;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a86b7;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a86b8;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a86c0;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a86c2;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a86cc;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a86cf;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a86d3;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a86e3;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a86e6;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8702;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a870c;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8711;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a871d;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8723;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a872e;
        default:
            break;
    }
    t1 = ((struct x_menu_conf1 *)arg_0x4);
    arg_0x4 = arg2;
    if (((int32_t)arg3) <= 0)
    {
        goto L_102a86e6;
    }
    eax = arg2;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = arg3;
    ebp = (uintptr_t)t1;
L_102a84ac:;
E_102a84ac:;
    if (((int32_t)g_109aa894) < ((int32_t)((uint16_t)g_109aaab0.f_0_4)))
    {
        goto L_102a86c2;
    }
    esi = (uint16_t)g_109aaab0.f_0_4;
    edi = g_109aa894;
E_102a84c6:;
    t2 = ((uint32_t)g_109a2878 << 8u) | (*((uint8_t *)ebp));
    t3 = g_109a2880;
    g_109a2878 = t2;
    g_109a2880 = (uint32_t)(t3 + 8u);
    if (((int32_t)(t3 + 8u)) >= ((int32_t)esi))
    {
        eax = t2;
        ecx = t3 + 8u;
        ebp = (uintptr_t)(((uint8_t *)ebp) + (1));
    }
    else
    {
        eax = t2;
        ecx = t3 + 8u;
        ebp = (uintptr_t)(((uint8_t *)ebp) + (1));
    E_102a84ee:;
        t4 = ((uint32_t)eax << 8u) | (*((uint8_t *)ebp));
        g_109a2878 = t4;
        eax = t4;
        ecx = (uint32_t)ecx + 8u;
        ebp = (uintptr_t)(((uint8_t *)ebp) + (1));
    }
E_102a8501:;
    g_109a2880 = (uint32_t)((uint32_t)ecx - (uint32_t)esi);
    g_109aa894 = (uint32_t)(edi - (uint32_t)esi);
    if ((((uint32_t)(((int32_t)eax) >> (((((uint32_t)ecx - (uint32_t)esi) & 0x1fu) < 0x20u) ? (((uint32_t)ecx - (uint32_t)esi) & 0x1fu) : 0x1fu))) & g_109a2868) == 0x101u)
    {
        edx = ((uint32_t)(((int32_t)eax) >> (((((uint32_t)ecx - (uint32_t)esi) & 0x1fu) < 0x20u) ? (((uint32_t)ecx - (uint32_t)esi) & 0x1fu) : 0x1fu))) & g_109a2868;
        ecx = (uint32_t)ecx - (uint32_t)esi;
        goto L_102a86cf;
    }
    edx = ((uint32_t)(((int32_t)eax) >> (((((uint32_t)ecx - (uint32_t)esi) & 0x1fu) < 0x20u) ? (((uint32_t)ecx - (uint32_t)esi) & 0x1fu) : 0x1fu))) & g_109a2868;
    ecx = (uint32_t)ecx - (uint32_t)esi;
    edi = edi - (uint32_t)esi;
E_102a8527:;
    if (edx != 0x100u)
    {
        goto L_102a85d4;
    }
E_102a8533:;
    *(&g_109a2888.f_4) = (uintptr_t)(&g_109a30a0);
    g_109aaab0.f_0_2 = (uint16_t)9u;
    g_109a2868 = 0x1ffu;
    g_109aaaac = (uintptr_t)(&g_109a3880);
    if (((int32_t)edi) < 9)
    {
        goto L_102a86c2;
    }
E_102a8563:;
    t5 = *((uint8_t *)ebp);
    g_109a2880 = (uint32_t)((uint32_t)ecx + 8u);
    t6 = ((uint32_t)eax << 8u) | t5;
    g_109a2878 = t6;
    if (((int32_t)((uint32_t)ecx + 8u)) >= 9)
    {
        eax = t6;
        ecx = (uint32_t)ecx + 8u;
        edx = t5;
        ebp = (uintptr_t)(((uint8_t *)ebp) + (1));
    }
    else
    {
        eax = t6;
        ecx = (uint32_t)ecx + 8u;
        ebp = (uintptr_t)(((uint8_t *)ebp) + (1));
    E_102a8581:;
        t7 = ((uint32_t)eax << 8u) | (*((uint8_t *)ebp));
        t8 = *((uint8_t *)ebp);
        g_109a2878 = t7;
        eax = t7;
        ecx = (uint32_t)ecx + 8u;
        edx = t8;
        ebp = (uintptr_t)(((uint8_t *)ebp) + (1));
    }
E_102a8594:;
    g_109a2880 = (uint32_t)((uint32_t)ecx - 9u);
    g_109aa894 = (uint32_t)(edi - 9u);
    if ((((uint32_t)(((int32_t)eax) >> (((((uint32_t)ecx - 9u) & 0x1fu) < 0x20u) ? (((uint32_t)ecx - 9u) & 0x1fu) : 0x1fu))) & 0x1ffu) == 0x101u)
    {
        eax = ((uint32_t)(((int32_t)eax) >> (((((uint32_t)ecx - 9u) & 0x1fu) < 0x20u) ? (((uint32_t)ecx - 9u) & 0x1fu) : 0x1fu))) & 0x1ffu;
        ecx = (uint32_t)ecx - 9u;
        goto L_102a86cf;
    }
    eax = ((uint32_t)(((int32_t)eax) >> (((((uint32_t)ecx - 9u) & 0x1fu) < 0x20u) ? (((uint32_t)ecx - 9u) & 0x1fu) : 0x1fu))) & 0x1ffu;
E_102a85b8:;
    t9 = ((uint8_t *)arg_0x4);
    *t9 = (uint8_t)((uint8_t)eax);
    arg_0x4 = (uintptr_t)(t9 + (1));
    t10 = &g_109a2890.a_0[(int32_t)((uint32_t)eax)];
    g_109a287c = (struct o_10005130_9 *)t10;
    eax = (uintptr_t)t10;
    ecx = (uintptr_t)(t9 + (1));
L_102a86b7:;
E_102a86b7:;
    ebx = ((uint32_t)ebx) - 1u;
L_102a86b8:;
E_102a86b8:;
    if (((int32_t)ebx) > 0)
    {
        goto L_102a84ac;
    }
E_102a86c0:;
L_102a86e6:;
E_102a86e6:;
    *out_eax = arg2;
    t25 = ((XI_AT(-36) sqimTIFFLZWDecode_inner_step(0u, g_109aa890, g_109a2888.f_0, arg2, arg3, (uintptr_t)g_109aa890, (*out_eax), (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), arg3, (uint32_t)(*out_esi), (uint32_t)(*out_ebx), (*out_edi), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
E_102a8702:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
L_102a85d4:;
E_102a85d4:;
    ((struct o_n22761 *)(*(&g_109a2888.f_4)))->f_0 = (struct o_n22760 *)g_109a287c;
    ((struct o_n22761 *)(*(&g_109a2888.f_4)))->f_7 = (uint8_t)((struct o_n22761 *)(*(&g_109a2888.f_4)))->f_0->f_7;
    ((struct o_n22761 *)(*(&g_109a2888.f_4)))->f_4 = (uint16_t)((uint16_t)(((struct o_n22761 *)(*(&g_109a2888.f_4)))->f_0->f_4 + 1u));
    if ((uintptr_t)(&g_109a2890.a_0[(int32_t)((uint32_t)edx)]) >= (*(&g_109a2888.f_4)))
    {
        eax = (uintptr_t)(&g_109a2890.a_0[(int32_t)((uint32_t)edx)]);
        esi = *(&g_109a2888.f_4);
    E_102a861a:;
        ecx = ((struct o_10130be0_0 *)esi)->f_7;
    }
    else
    {
        eax = (uintptr_t)(&g_109a2890.a_0[(int32_t)((uint32_t)edx)]);
        esi = *(&g_109a2888.f_4);
    E_102a8615:;
        ecx = ((struct o_10130be0_0 *)eax)->f_7;
    }
E_102a861d:;
    ((struct o_1017a6d0_v9 *)esi)->f_6 = (uint8_t)((uint8_t)ecx);
    t11 = (*(&g_109a2888.f_4)) + 8u;
    t12 = *(&g_109a2888.f_4);
    t13 = g_109aaaac;
    *(&g_109a2888.f_4) = t11;
    if (((uint32_t)t12 + 8u) <= (uint32_t)t13)
    {
        ecx = t11;
    }
    else
    {
        ecx = t11;
    E_102a8639:;
        t14 = g_109aaab0.f_0_2;
        g_109aaab0.f_0_2 = (uint16_t)((uint16_t)(t14 + 1u));
        if (((uint16_t)(t14 + 1u)) <= 0xcu)
        {
            ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)(t14 + 1u));
            cf = ((uint16_t)(t14 + 1u)) < 0xcu;
            pf = PARITY((uint8_t)(((uint16_t)(t14 + 1u)) - 0xcu));
            zf = ((uint16_t)(((uint16_t)(t14 + 1u)) - 0xcu)) == 0u;
            sf = ((int16_t)(((uint16_t)(t14 + 1u)) - 0xcu)) < 0;
            of = ((((uint16_t)(t14 + 1u)) ^ 0xcu) & (((uint16_t)(t14 + 1u)) ^ ((uint16_t)(((uint16_t)(t14 + 1u)) - 0xcu)))) >> 0xfu;
        }
        else
        {
            ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)(t14 + 1u));
            cf = ((uint16_t)(t14 + 1u)) < 0xcu;
            pf = PARITY((uint8_t)(((uint16_t)(t14 + 1u)) - 0xcu));
            zf = ((uint16_t)(((uint16_t)(t14 + 1u)) - 0xcu)) == 0u;
            sf = ((int16_t)(((uint16_t)(t14 + 1u)) - 0xcu)) < 0;
            of = ((((uint16_t)(t14 + 1u)) ^ 0xcu) & (((uint16_t)(t14 + 1u)) ^ ((uint16_t)(((uint16_t)(t14 + 1u)) - 0xcu)))) >> 0xfu;
        E_102a864f:;
            g_109aaab0.f_0_2 = (uint16_t)0xcu;
        }
    E_102a8658:;
        t15 = (1u << (g_109aaab0.f_0_1 & 0x1fu)) - 1u;
        g_109a2868 = t15;
        t16 = (uintptr_t)((r_109a2888 + ((int32_t)t15) * XI_BY(8, 16)));
        g_109aaaac = t16;
        ecx = t16;
    }
E_102a8679:;
    g_109a287c = ((struct o_10005130_9 *)eax);
    if (((int32_t)edx) < 256)
    {
        goto L_102a86ac;
    }
E_102a8686:;
    if (((int32_t)((struct o_10162140_v348 *)eax)->f_4) > ((int32_t)ebx))
    {
        goto L_102a870c;
    }
    ecx = ((struct o_10162140_v348 *)eax)->f_4;
E_102a8690:;
    t17 = &((uint8_t *)arg_0x4)[(int32_t)((uint32_t)ecx)];
    arg_0x4 = (uintptr_t)t17;
    edx = (uintptr_t)t17;
    ebx = (uint32_t)ebx - (uint32_t)ecx;
L_102a869c:;
E_102a869c:;
    t18 = ((struct o_102a8490_v621 *)eax)->f_0;
    t19 = ((struct o_102a8490_v621 *)eax)->f_6;
    ((uint8_t *)edx)[-1] = (uint8_t)((uint8_t)t19);
    if (t18 != 0)
    {
        eax = (uintptr_t)t18;
        edx = (uintptr_t)(((uint8_t *)edx) + (-1));
        goto L_102a869c;
    }
    eax = (uintptr_t)t18;
    ecx = t19;
    edx = (uintptr_t)(((uint8_t *)edx) + (-1));
E_102a86aa:;
    goto L_102a86b8;
L_102a86ac:;
E_102a86ac:;
    t21 = ((uint8_t *)arg_0x4);
    *t21 = (uint8_t)((uint8_t)edx);
    arg_0x4 = (uintptr_t)(t21 + (1));
    eax = (uintptr_t)(t21 + (1));
    goto L_102a86b7;
L_102a86c2:;
E_102a86c2:;
    *out_ebx = (uint32_t)ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_10.f_0 = in_edi;
        t22 = sq_debug_printf(-24, (uintptr_t)(&g_103be528), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be528));
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
E_102a86cc:;
L_102a86cf:;
E_102a86cf:;
    if (((int32_t)ebx) > 0)
    {
    E_102a86d3:;
        *out_ebx = (uint32_t)ebx;
        {
            l_18.f_0 = (uint32_t)ebx;
            l_14.f_0 = (uintptr_t)(&g_109aa8a8);
            sq_debug_printf(-32, (uintptr_t)(&g_103be4f0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be4f0));
        }
    E_102a86e3:;
    }
    goto L_102a86e6;
L_102a870c:;
E_102a870c:;
    g_109aa8a0 = eax;
L_102a8711:;
E_102a8711:;
    if (((int32_t)(*((struct o_n22759 **)eax))->f_4) > ((int32_t)ebx))
    {
        eax = (uintptr_t)(*((struct o_n22759 **)eax));
        goto L_102a8711;
    }
    edx = (*((struct o_n22759 **)eax))->f_4;
    eax = (uintptr_t)(*((struct o_n22759 **)eax));
E_102a871d:;
    ecx = (uintptr_t)(&((uint8_t *)arg_0x4)[(int32_t)((uint32_t)ebx)]);
L_102a8723:;
E_102a8723:;
    t20 = ((struct o_102a8490_v663 *)eax)->f_6;
    ((uint8_t *)ecx)[-1] = (uint8_t)((uint8_t)t20);
    if (ebx != 1u)
    {
        eax = (uintptr_t)((struct o_102a8490_v663 *)eax)->f_0;
        ecx = (uintptr_t)(((uint8_t *)ecx) + (-1));
        edx = ((uint32_t)edx & 0xffffff00u) | t20;
        ebx = (uint32_t)ebx - 1u;
        goto L_102a8723;
    }
E_102a872e:;
    goto L_102a86e6;
    return 0u;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqimTIFFLZWDecode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a18) sqimTIFFLZWDecode(((a0) == 0x102a84acu ? 1u : (a0) == 0x102a84c6u ? 2u : (a0) == 0x102a84eeu ? 3u : (a0) == 0x102a8501u ? 4u : (a0) == 0x102a8527u ? 5u : (a0) == 0x102a8533u ? 6u : (a0) == 0x102a8563u ? 7u : (a0) == 0x102a8581u ? 8u : (a0) == 0x102a8594u ? 9u : (a0) == 0x102a85b8u ? 10u : (a0) == 0x102a85d4u ? 11u : (a0) == 0x102a8615u ? 12u : (a0) == 0x102a861au ? 13u : (a0) == 0x102a861du ? 14u : (a0) == 0x102a8639u ? 15u : (a0) == 0x102a864fu ? 16u : (a0) == 0x102a8658u ? 17u : (a0) == 0x102a8679u ? 18u : (a0) == 0x102a8686u ? 19u : (a0) == 0x102a8690u ? 20u : (a0) == 0x102a869cu ? 21u : (a0) == 0x102a86aau ? 22u : (a0) == 0x102a86acu ? 23u : (a0) == 0x102a86b7u ? 24u : (a0) == 0x102a86b8u ? 25u : (a0) == 0x102a86c0u ? 26u : (a0) == 0x102a86c2u ? 27u : (a0) == 0x102a86ccu ? 28u : (a0) == 0x102a86cfu ? 29u : (a0) == 0x102a86d3u ? 30u : (a0) == 0x102a86e3u ? 31u : (a0) == 0x102a86e6u ? 32u : (a0) == 0x102a8702u ? 33u : (a0) == 0x102a870cu ? 34u : (a0) == 0x102a8711u ? 35u : (a0) == 0x102a871du ? 36u : (a0) == 0x102a8723u ? 37u : (a0) == 0x102a872eu ? 38u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a13), (struct x_menu_conf1 *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
