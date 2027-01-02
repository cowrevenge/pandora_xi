/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e2860 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "net_packet_decrypt_100e2860.h"
#include "MD5Final_100ddf60.h"
#include "MD5Init_100dde90.h"
#include "MD5Update_100ddec0.h"
#include "blowfish_init_key_100dc710.h"
#include "net_cipher_decrypt_shared_step_100dcf60.h"

uintptr_t net_packet_decrypt(uint32_t pnx_entry, struct o_100e2860_1 *arg1, struct o_100e2860_2 *arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4328)))
#define l_10e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4324)))
#define l_10e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4320)))
#define l_10dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4316)))
#define l_10d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4312)))
#define l_10d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4308)))
#define l_10d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4304)))
#define l_10cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4300)))
#define l_10c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4296)))
#define l_10c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4292)))
#define l_10c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4288)))
#define l_10bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4284)))
#define l_10b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4280)))
#define l_10b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4276)))
#define l_10b0 (*(struct o_100e2860_t3 *)(uintptr_t)(xi_my + (-4272)))
#define l_1094 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4244)))
#define l_1090 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4240)))
#define l_108c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4236)))
#define l_1088 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4232)))
#define l_1084 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4228)))
#define l_1080 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4224)))
#define l_107c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4220)))
#define l_1078 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4216)))
#define l_1074 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4212)))
#define l_1070 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4208)))
#define l_106c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4204)))
#define l_1068 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4200)))
#define l_1064 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4196)))
#define l_1060 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4192)))
#define l_105c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4188)))
#define l_1058 (*(uint32_t *)(uintptr_t)(xi_my + (-4184)))
#define l_1054 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4180)))
#define l_1050 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4176)))
#define l_104c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4172)))
#define l_1048 (*(struct o_n23135 *)(uintptr_t)(xi_my + (-4168)))
#else
    struct o_10005a40_v6732 l_10e8;
    struct o_10005a40_v6732 l_10e4;
    struct o_100013c0_t3 l_10e0;
    struct o_10005a40_v6732 l_10dc;
    struct o_100013c0_t3 l_10d8;
    struct o_10005a40_v6732 l_10d4;
    struct o_10005a40_v6732 l_10d0;
    struct o_10005a40_v6732 l_10cc;
    struct o_10005a40_v6732 l_10c8;
    struct o_10005a40_v6732 l_10c4;
    struct o_10005a40_v6732 l_10c0;
    struct o_10005a40_v6732 l_10bc;
    struct o_10005a40_v6732 l_10b8;
    struct o_100013c0_t3 l_10b4;
    struct o_100e2860_t3 l_10b0;
    struct o_100013c0_t3 l_1094;
    struct o_100013c0_t3 l_1090;
    struct o_100013c0_t3 l_108c;
    struct o_100013c0_t3 l_1088;
    struct o_100013c0_t3 l_1084;
    struct o_100013c0_t3 l_1080;
    struct o_100013c0_t3 l_107c;
    struct o_100013c0_t3 l_1078;
    struct o_100013c0_t3 l_1074;
    struct o_100013c0_t3 l_1070;
    struct o_100013c0_t3 l_106c;
    struct o_100013c0_t3 l_1068;
    struct o_100013c0_t3 l_1064;
    struct o_100013c0_t3 l_1060;
    struct o_100013c0_t3 l_105c;
    uint32_t l_1058;
    struct o_100013c0_t3 l_1054;
    struct o_100013c0_t3 l_1050;
    struct o_100013c0_t3 l_104c;
    struct o_n23135 l_1048;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t loc_10b4;
    uintptr_t loc_10b8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_10b8.f_0;
            in_ebx = l_10b4.f_0;
            *out_ebx = l_10b4.f_0;
            *out_esi = l_10b8.f_0;
            goto E_100e287a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_10b8.f_0;
            in_ebx = l_10b4.f_0;
            *out_ebx = l_10b4.f_0;
            *out_esi = l_10b8.f_0;
            goto E_100e2886;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_10b8.f_0;
            in_ebx = l_10b4.f_0;
            *out_ebx = l_10b4.f_0;
            *out_esi = l_10b8.f_0;
            goto E_100e288d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_10b8.f_0;
            in_ebx = l_10b4.f_0;
            *out_ebx = l_10b4.f_0;
            *out_esi = l_10b8.f_0;
            goto E_100e2898;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_10b8.f_0;
            in_ebx = l_10b4.f_0;
            *out_ebx = l_10b4.f_0;
            *out_esi = l_10b8.f_0;
            goto E_100e28a3;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e291c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e2923;
        case 8:
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e2962;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e2967;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e296b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10b8 = l_10b8.f_0;
            loc_10b4 = l_10b4.f_0;
            goto E_100e2979;
        default:
            break;
    }
    l_10b4.f_0 = in_ebx;
    l_10b8.f_0 = in_esi;
    if (arg2->f_4 != 0)
    {
        goto L_100e2898;
    }
E_100e287a:;
    if (arg2->f_8 < (uint32_t)arg2->f_0)
    {
        eax = arg2->f_8;
        goto L_100e288d;
    }
    eax = arg2->f_8;
    ecx = arg2->f_0;
E_100e2886:;
    if ((uint32_t)ecx < ((uint32_t)eax + 0x14u))
    {
        goto L_100e2898;
    }
    eax = (uint32_t)eax + 0x14u;
L_100e288d:;
E_100e288d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e2898:;
E_100e2898:;
    if ((uint32_t)arg2->f_0 <= 0x1cu)
    {
        eax = arg2->f_0;
        loc_10b4 = in_ebx;
        loc_10b8 = in_esi;
        goto L_100e2979;
    }
    eax = arg2->f_0;
E_100e28a3:;
    l_10bc.f_0 = (uintptr_t)(&l_10b0);
    t1 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)arg2 - 4 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
    arg1->f_1e84 = t1;
    *out_eax = t1;
    *out_ecx = (uintptr_t)(&l_10b0);
    t2 = MD5Init((struct o_10022fd0_0 *)(&l_10b0));
    t3 = (*out_ecx);
    l_10c0.f_0 = 0x18u;
    l_10c4.f_0 = (uintptr_t)(&arg1->p_1e74);
    l_10c8.f_0 = (uintptr_t)(&l_10b0);
    *out_ecx = t3;
    *out_edx = (uintptr_t)(&l_10b0);
    {
        l_10bc.f_0 = (uintptr_t)(&l_10b0);
        l_10b8.f_0 = in_esi;
        l_10b4.f_0 = in_ebx;
        l_10b0.f_0 = l_10b0.f_0;
        ((struct o_100013c0_t3 *)&l_10b0.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_10b0.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_10b0.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_10b0.p_8)->f_0;
        ((struct o_100013c0_t3 *)&l_10b0.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_10b0.p_c)->f_0;
        ((struct o_100013c0_t3 *)&l_10b0.p_10)->f_0 = ((struct o_100013c0_t3 *)&l_10b0.p_10)->f_0;
        ((struct o_100013c0_t3 *)&l_10b0.p_14)->f_0 = ((struct o_100013c0_t3 *)&l_10b0.p_14)->f_0;
        ((struct o_100013c0_t3 *)&l_10b0.p_18)->f_0 = ((struct o_100013c0_t3 *)&l_10b0.p_18)->f_0;
        l_1094.f_0 = l_1094.f_0;
        l_1090.f_0 = l_1090.f_0;
        l_108c.f_0 = l_108c.f_0;
        l_1088.f_0 = l_1088.f_0;
        l_1084.f_0 = l_1084.f_0;
        l_1080.f_0 = l_1080.f_0;
        l_107c.f_0 = l_107c.f_0;
        l_1078.f_0 = l_1078.f_0;
        l_1074.f_0 = l_1074.f_0;
        l_1070.f_0 = l_1070.f_0;
        l_106c.f_0 = l_106c.f_0;
        l_1068.f_0 = l_1068.f_0;
        l_1064.f_0 = l_1064.f_0;
        l_1060.f_0 = l_1060.f_0;
        l_105c.f_0 = l_105c.f_0;
        l_1058 = l_1058;
        l_1054.f_0 = l_1054.f_0;
        l_1050.f_0 = l_1050.f_0;
        l_104c.f_0 = l_104c.f_0;
        l_1048.f_0 = l_1048.f_0;
        ((struct o_100013c0_t3 *)&l_1048.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_1048.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_1048.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_1048.p_8)->f_0;
        ((struct o_100013c0_t3 *)&l_1048.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_1048.p_c)->f_0;
        ((struct o_100013c0_t3 *)&l_1048.p_10)->f_0 = ((struct o_100013c0_t3 *)&l_1048.p_10)->f_0;
        (XI_AT(-4300) MD5Update((struct o_100ddec0_0 *)(&l_10b0), (uintptr_t)(&arg1->p_1e74), 0x18u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), out_edx));
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    l_10cc.f_0 = (uintptr_t)(&l_10b0);
    *out_eax = (uintptr_t)(&l_10b0);
    {
        l_10c8.f_0 = (uintptr_t)(&l_10b0);
        l_10c4.f_0 = (uintptr_t)(&arg1->p_1e74);
        l_10c0.f_0 = 0x18u;
        l_10bc.f_0 = (uintptr_t)(&l_10b0);
        l_10b8.f_0 = in_esi;
        l_10b4.f_0 = in_ebx;
        l_10b0.f_0 = l_10b0.f_0;
        ((struct o_100013c0_t3 *)&l_10b0.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_10b0.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_10b0.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_10b0.p_8)->f_0;
        ((struct o_100013c0_t3 *)&l_10b0.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_10b0.p_c)->f_0;
        ((struct o_100013c0_t3 *)&l_10b0.p_10)->f_0 = ((struct o_100013c0_t3 *)&l_10b0.p_10)->f_0;
        ((struct o_100013c0_t3 *)&l_10b0.p_14)->f_0 = ((struct o_100013c0_t3 *)&l_10b0.p_14)->f_0;
        ((struct o_100013c0_t3 *)&l_10b0.p_18)->f_0 = ((struct o_100013c0_t3 *)&l_10b0.p_18)->f_0;
        l_1094.f_0 = l_1094.f_0;
        l_1090.f_0 = l_1090.f_0;
        l_108c.f_0 = l_108c.f_0;
        l_1088.f_0 = l_1088.f_0;
        l_1084.f_0 = l_1084.f_0;
        l_1080.f_0 = l_1080.f_0;
        l_107c.f_0 = l_107c.f_0;
        l_1078.f_0 = l_1078.f_0;
        l_1074.f_0 = l_1074.f_0;
        l_1070.f_0 = l_1070.f_0;
        l_106c.f_0 = l_106c.f_0;
        l_1068.f_0 = l_1068.f_0;
        l_1064.f_0 = l_1064.f_0;
        l_1060.f_0 = l_1060.f_0;
        l_105c.f_0 = l_105c.f_0;
        l_1058 = l_1058;
        l_1054.f_0 = l_1054.f_0;
        l_1050.f_0 = l_1050.f_0;
        l_104c.f_0 = l_104c.f_0;
        l_1048.f_0 = l_1048.f_0;
        ((struct o_100013c0_t3 *)&l_1048.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_1048.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_1048.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_1048.p_8)->f_0;
        ((struct o_100013c0_t3 *)&l_1048.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_1048.p_c)->f_0;
        t6 = (XI_AT(-4304) MD5Final((struct o_100ddf60_0 *)(&l_10b0), (*out_edi), (*out_esi), &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    l_10d0.f_0 = 0x10u;
    l_10d4.f_0 = (uintptr_t)(&l_1058);
    l_10d8.f_0 = 0x1048u;
    l_10dc.f_0 = (uintptr_t)(&l_1048);
    *out_edx = (uintptr_t)(&l_1048);
    {
        l_10d8.f_0 = 0x1048u;
        blowfish_init_key((uintptr_t)(&l_1048), (uintptr_t)(&l_1058), 0x10u);
    }
    t7 = (*out_edx);
    t8 = (uint32_t)arg2->f_0 - 0xcu;
    l_10e0.f_0 = t8;
    l_10e4.f_0 = (uintptr_t)(&arg2->f_8);
    l_10e8.f_0 = (uintptr_t)(&l_1048);
    *out_eax = t8;
    t9 = net_cipher_decrypt_shared_step((struct o_100dca00_0 *)(&l_1048), (uintptr_t)(&arg2->f_8), t8);
    if (arg2->f_8 >= (uint32_t)arg2->f_0)
    {
        eax = arg2->f_8;
        loc_10b4 = in_ebx;
        loc_10b8 = in_esi;
        goto L_100e2979;
    }
    eax = arg2->f_8;
    ecx = arg2->f_0;
E_100e291c:;
    if ((uint32_t)ecx < ((uint32_t)eax + 0x14u))
    {
        eax = (uint32_t)eax + 0x14u;
        loc_10b4 = l_10b4.f_0;
        loc_10b8 = l_10b8.f_0;
        goto L_100e2979;
    }
    eax = (uint32_t)eax + 0x14u;
E_100e2923:;
    l_10bc.f_0 = in_edi;
    l_10c0.f_0 = (uintptr_t)(&l_10b0);
    *out_edx = (uintptr_t)(&l_10b0);
    MD5Init((struct o_10022fd0_0 *)(&l_10b0));
    t10 = (*out_edx);
    t11 = (uint32_t)arg2->f_0 - 0x1cu;
    l_10c4.f_0 = t11;
    l_10c8.f_0 = (uintptr_t)(&arg2->f_8);
    l_10cc.f_0 = (uintptr_t)(&l_10b0);
    *out_eax = t11;
    *out_ecx = (uintptr_t)(&l_10b0);
    {
        l_10c0.f_0 = (uintptr_t)(&l_10b0);
        l_10bc.f_0 = in_edi;
        l_10b8.f_0 = l_10b8.f_0;
        l_10b4.f_0 = l_10b4.f_0;
        l_10b0.f_0 = l_10b0.f_0;
        ((struct o_100013c0_t3 *)&l_10b0.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_10b0.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_10b0.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_10b0.p_8)->f_0;
        ((struct o_100013c0_t3 *)&l_10b0.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_10b0.p_c)->f_0;
        ((struct o_100013c0_t3 *)&l_10b0.p_10)->f_0 = ((struct o_100013c0_t3 *)&l_10b0.p_10)->f_0;
        ((struct o_100013c0_t3 *)&l_10b0.p_14)->f_0 = ((struct o_100013c0_t3 *)&l_10b0.p_14)->f_0;
        ((struct o_100013c0_t3 *)&l_10b0.p_18)->f_0 = ((struct o_100013c0_t3 *)&l_10b0.p_18)->f_0;
        l_1094.f_0 = l_1094.f_0;
        l_1090.f_0 = l_1090.f_0;
        l_108c.f_0 = l_108c.f_0;
        l_1088.f_0 = l_1088.f_0;
        l_1084.f_0 = l_1084.f_0;
        l_1080.f_0 = l_1080.f_0;
        l_107c.f_0 = l_107c.f_0;
        l_1078.f_0 = l_1078.f_0;
        l_1074.f_0 = l_1074.f_0;
        l_1070.f_0 = l_1070.f_0;
        l_106c.f_0 = l_106c.f_0;
        l_1068.f_0 = l_1068.f_0;
        l_1064.f_0 = l_1064.f_0;
        l_1060.f_0 = l_1060.f_0;
        l_105c.f_0 = l_105c.f_0;
        l_1058 = l_1058;
        l_1054.f_0 = l_1054.f_0;
        l_1050.f_0 = l_1050.f_0;
        l_104c.f_0 = l_104c.f_0;
        l_1048.f_0 = l_1048.f_0;
        ((struct o_100013c0_t3 *)&l_1048.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_1048.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_1048.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_1048.p_8)->f_0;
        ((struct o_100013c0_t3 *)&l_1048.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_1048.p_c)->f_0;
        t12 = (XI_AT(-4304) MD5Update((struct o_100ddec0_0 *)(&l_10b0), (uintptr_t)(&arg2->f_8), t11, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), out_edx));
    }
    t13 = (*out_ecx);
    l_10d0.f_0 = (uintptr_t)(&l_10b0);
    {
        l_10cc.f_0 = (uintptr_t)(&l_10b0);
        l_10c8.f_0 = (uintptr_t)(&arg2->f_8);
        l_10c4.f_0 = l_10c4.f_0;
        l_10c0.f_0 = (uintptr_t)(&l_10b0);
        l_10bc.f_0 = in_edi;
        l_10b8.f_0 = l_10b8.f_0;
        l_10b4.f_0 = l_10b4.f_0;
        l_10b0.f_0 = l_10b0.f_0;
        ((struct o_100013c0_t3 *)&l_10b0.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_10b0.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_10b0.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_10b0.p_8)->f_0;
        ((struct o_100013c0_t3 *)&l_10b0.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_10b0.p_c)->f_0;
        ((struct o_100013c0_t3 *)&l_10b0.p_10)->f_0 = ((struct o_100013c0_t3 *)&l_10b0.p_10)->f_0;
        ((struct o_100013c0_t3 *)&l_10b0.p_14)->f_0 = ((struct o_100013c0_t3 *)&l_10b0.p_14)->f_0;
        ((struct o_100013c0_t3 *)&l_10b0.p_18)->f_0 = ((struct o_100013c0_t3 *)&l_10b0.p_18)->f_0;
        l_1094.f_0 = l_1094.f_0;
        l_1090.f_0 = l_1090.f_0;
        l_108c.f_0 = l_108c.f_0;
        l_1088.f_0 = l_1088.f_0;
        l_1084.f_0 = l_1084.f_0;
        l_1080.f_0 = l_1080.f_0;
        l_107c.f_0 = l_107c.f_0;
        l_1078.f_0 = l_1078.f_0;
        l_1074.f_0 = l_1074.f_0;
        l_1070.f_0 = l_1070.f_0;
        l_106c.f_0 = l_106c.f_0;
        l_1068.f_0 = l_1068.f_0;
        l_1064.f_0 = l_1064.f_0;
        l_1060.f_0 = l_1060.f_0;
        l_105c.f_0 = l_105c.f_0;
        l_1058 = l_1058;
        l_1054.f_0 = l_1054.f_0;
        l_1050.f_0 = l_1050.f_0;
        l_104c.f_0 = l_104c.f_0;
        l_1048.f_0 = l_1048.f_0;
        ((struct o_100013c0_t3 *)&l_1048.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_1048.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_1048.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_1048.p_8)->f_0;
        (XI_AT(-4308) MD5Final((struct o_100ddf60_0 *)(&l_10b0), (*out_edi), (*out_esi), &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    esi = (uintptr_t)(((unsigned char *)arg2 - 20 + ((int32_t)((uint32_t)arg2->f_0)) * XI_BY(1, 5)));
    edi = (uintptr_t)(&l_1058);
    ecx = 0x10u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        eax = 0u;
    }
    else
    {
    E_100e2962:;
        eax = ((-cf) + 1u) - cf;
    }
E_100e2967:;
    if (eax != 0)
    {
        loc_10b4 = l_10b4.f_0;
        loc_10b8 = l_10b8.f_0;
        goto L_100e2979;
    }
E_100e296b:;
    arg2->f_4 = eax;
    *out_ebx = l_10b4.f_0;
    *out_esi = l_10b8.f_0;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e2979:;
E_100e2979:;
    *out_ebx = loc_10b4;
    *out_esi = loc_10b8;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_1048
#undef l_104c
#undef l_1050
#undef l_1054
#undef l_1058
#undef l_105c
#undef l_1060
#undef l_1064
#undef l_1068
#undef l_106c
#undef l_1070
#undef l_1074
#undef l_1078
#undef l_107c
#undef l_1080
#undef l_1084
#undef l_1088
#undef l_108c
#undef l_1090
#undef l_1094
#undef l_10b0
#undef l_10b4
#undef l_10b8
#undef l_10bc
#undef l_10c0
#undef l_10c4
#undef l_10c8
#undef l_10cc
#undef l_10d0
#undef l_10d4
#undef l_10d8
#undef l_10dc
#undef l_10e0
#undef l_10e4
#undef l_10e8

/* the judge's shim includes this file and calls it with 32-bit words */
#define net_packet_decrypt(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a15) net_packet_decrypt(((a0) == 0x100e287au ? 1u : (a0) == 0x100e2886u ? 2u : (a0) == 0x100e288du ? 3u : (a0) == 0x100e2898u ? 4u : (a0) == 0x100e28a3u ? 5u : (a0) == 0x100e291cu ? 6u : (a0) == 0x100e2923u ? 7u : (a0) == 0x100e2962u ? 8u : (a0) == 0x100e2967u ? 9u : (a0) == 0x100e296bu ? 10u : (a0) == 0x100e2979u ? 11u : 0u), (struct o_100e2860_1 *)(uintptr_t)(a1), (struct o_100e2860_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
