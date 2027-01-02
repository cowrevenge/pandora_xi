/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e1820 */
#define XI_TYPED
#include "net_packet_encrypt_100e1820.h"
#include "MD5Final_100ddf60.h"
#include "MD5Init_100dde90.h"
#include "MD5Update_100ddec0.h"
#include "blowfish_init_key_100dc710.h"
#include "net_cipher_encrypt_shared_step_a_100dca00.h"

uint32_t net_packet_encrypt(struct o_100e1820_0 *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4356)))
#define l_1100 (*(uint32_t *)(uintptr_t)(xi_my + (-4352)))
#define l_10fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4348)))
#define l_10f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4344)))
#define l_10f4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4340)))
#define l_10f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4336)))
#define l_10ec (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4332)))
#define l_10e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4328)))
#define l_10e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4324)))
#define l_10e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4320)))
#define l_10dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4316)))
#define l_10d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4312)))
#define l_10d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4308)))
#define l_10d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4304)))
#define l_10cc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4300)))
#define l_10c8 (*(uint32_t *)(uintptr_t)(xi_my + (-4296)))
#define l_10c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4292)))
#define l_10c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4288)))
#define l_10bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4284)))
#define l_10b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4280)))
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
#define l_1058 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4184)))
#define l_1054 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4180)))
#define l_1050 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4176)))
#define l_104c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4172)))
#define l_1048 (*(struct o_n23135 *)(uintptr_t)(xi_my + (-4168)))
#else
    struct o_10005a40_v6732 l_1104;
    uint32_t l_1100;
    struct o_10005a40_v6732 l_10fc;
    struct o_10005a40_v6732 l_10f8;
    struct o_100013c0_t3 l_10f4;
    struct o_10005a40_v6732 l_10f0;
    struct o_100013c0_t3 l_10ec;
    struct o_10005a40_v6732 l_10e8;
    struct o_10005a40_v6732 l_10e4;
    struct o_10005a40_v6732 l_10e0;
    struct o_100013c0_t3 l_10dc;
    struct o_10005a40_v6732 l_10d8;
    struct o_10005a40_v6732 l_10d4;
    struct o_10005a40_v6732 l_10d0;
    struct o_10005a40_v6146 l_10cc;
    uint32_t l_10c8;
    struct o_10005a40_v6732 l_10c4;
    struct o_100013c0_t3 l_10c0;
    struct o_100013c0_t3 l_10bc;
    struct o_100013c0_t3 l_10b8;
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
    struct o_100013c0_t3 l_1058;
    struct o_100013c0_t3 l_1054;
    struct o_100013c0_t3 l_1050;
    struct o_100013c0_t3 l_104c;
    struct o_n23135 l_1048;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_10b4.f_0 = in_ebx;
    l_10b8.f_0 = in_ebp;
    l_10bc.f_0 = in_esi;
    if (arg1 == 0)
    {
        edx = in_edx;
        edi = in_edi;
        goto L_100e1988;
    }
    if (arg3 <= 8u)
    {
        edx = in_edx;
        edi = in_edi;
        goto L_100e198f;
    }
    l_10c0.f_0 = in_edi;
    l_10c4.f_0 = (uintptr_t)(&l_10b0);
    *out_eax = (uintptr_t)(&l_10b0);
    *out_edx = in_edx;
    t1 = MD5Init((struct o_10022fd0_0 *)(&l_10b0));
    t2 = (uint32_t)(*out_edx);
    l_10c8 = 0x14u;
    l_10cc.f_0 = (uintptr_t)(&arg1->f_1e8c);
    l_10d0.f_0 = (uintptr_t)(&l_10b0);
    *out_ecx = (uintptr_t)(&l_10b0);
    {
        l_10c4.f_0 = (uintptr_t)(&l_10b0);
        l_10c0.f_0 = in_edi;
        l_10bc.f_0 = in_esi;
        l_10b8.f_0 = in_ebp;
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
        l_1058.f_0 = l_1058.f_0;
        l_1054.f_0 = l_1054.f_0;
        l_1050.f_0 = l_1050.f_0;
        l_104c.f_0 = l_104c.f_0;
        l_1048.f_0 = l_1048.f_0;
        ((struct o_100013c0_t3 *)&l_1048.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_1048.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_1048.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_1048.p_8)->f_0;
        t3 = (XI_AT(-4308) MD5Update((struct o_100ddec0_0 *)(&l_10b0), (uintptr_t)(&arg1->f_1e8c), 0x14u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_edx));
    }
    t4 = (*out_ecx);
    l_10d4.f_0 = (uintptr_t)(&l_10b0);
    {
        l_10d0.f_0 = (uintptr_t)(&l_10b0);
        l_10cc.f_0 = (uintptr_t)(&arg1->f_1e8c);
        l_10c8 = 0x14u;
        l_10c4.f_0 = (uintptr_t)(&l_10b0);
        l_10c0.f_0 = in_edi;
        l_10bc.f_0 = in_esi;
        l_10b8.f_0 = in_ebp;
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
        l_1058.f_0 = l_1058.f_0;
        l_1054.f_0 = l_1054.f_0;
        l_1050.f_0 = l_1050.f_0;
        l_104c.f_0 = l_104c.f_0;
        l_1048.f_0 = l_1048.f_0;
        ((struct o_100013c0_t3 *)&l_1048.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_1048.p_4)->f_0;
        (XI_AT(-4312) MD5Final((struct o_100ddf60_0 *)(&l_10b0), (*out_edi), (*out_esi), &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = l_1058.f_0;
    t6 = l_1054.f_0;
    t7 = l_1050.f_0;
    arg1->f_1e8c = t5;
    arg1->f_1e70 = t5;
    arg1->f_1e90 = t6;
    t8 = l_104c.f_0;
    arg1->f_1e94 = t7;
    arg1->f_1e98 = t8;
    if ((arg3 + 0xcu) == 0u)
    {
        ecx = t8;
        esi = 0u;
    }
    else
    {
        ecx = t8;
        esi = (((arg3 + 0xbu) >> 6u) * 0x40u) + 0x40u;
    }
    l_10c4.f_0 = (uintptr_t)(&l_10b0);
    t9 = arg1->f_1e88;
    *(uint32_t *)(arg2 + esi - 12) = t9;
    *out_eax = (uintptr_t)(&l_10b0);
    t10 = MD5Init((struct o_10022fd0_0 *)(&l_10b0));
    l_10c8 = (uint32_t)((uint32_t)esi - 0x10u);
    l_10cc.f_0 = (uint32_t)((uint32_t)arg2 + 8u);
    l_10d0.f_0 = (uintptr_t)(&l_10b0);
    *out_ecx = (uint32_t)esi - 0x10u;
    *out_edx = (uintptr_t)(&l_10b0);
    {
        l_10c4.f_0 = (uintptr_t)(&l_10b0);
        l_10c0.f_0 = l_10c0.f_0;
        l_10bc.f_0 = l_10bc.f_0;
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
        l_1058.f_0 = l_1058.f_0;
        l_1054.f_0 = l_1054.f_0;
        l_1050.f_0 = l_1050.f_0;
        l_104c.f_0 = l_104c.f_0;
        l_1048.f_0 = l_1048.f_0;
        ((struct o_100013c0_t3 *)&l_1048.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_1048.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_1048.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_1048.p_8)->f_0;
        (XI_AT(-4308) MD5Update((struct o_100ddec0_0 *)(&l_10b0), (uint32_t)arg2 + 8u, (uint32_t)esi - 0x10u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_edx));
    }
    t11 = (uint32_t)(*out_ecx);
    t12 = (*out_edx);
    l_10d4.f_0 = (uintptr_t)(&l_10b0);
    {
        l_10d0.f_0 = (uintptr_t)(&l_10b0);
        l_10cc.f_0 = (uint32_t)((uint32_t)arg2 + 8u);
        l_10c8 = l_10c8;
        l_10c4.f_0 = (uintptr_t)(&l_10b0);
        l_10c0.f_0 = l_10c0.f_0;
        l_10bc.f_0 = l_10bc.f_0;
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
        l_1058.f_0 = l_1058.f_0;
        l_1054.f_0 = l_1054.f_0;
        l_1050.f_0 = l_1050.f_0;
        l_104c.f_0 = l_104c.f_0;
        l_1048.f_0 = l_1048.f_0;
        ((struct o_100013c0_t3 *)&l_1048.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_1048.p_4)->f_0;
        (XI_AT(-4312) MD5Final((struct o_100ddf60_0 *)(&l_10b0), (*out_edi), (*out_esi), &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = l_1058.f_0;
    t14 = l_1054.f_0;
    *(uint32_t *)(arg2 + esi - 8) = t13;
    t15 = l_1050.f_0;
    *(uint32_t *)(arg2 + esi - 4) = t14;
    t16 = l_104c.f_0;
    *(uint32_t *)(arg2 + esi) = t15;
    *(uint32_t *)(arg2 + esi + 4) = t16;
    l_10d8.f_0 = (uintptr_t)(&l_10b0);
    *out_ecx = (uintptr_t)(&l_10b0);
    MD5Init((struct o_10022fd0_0 *)(&l_10b0));
    t17 = (*out_ecx);
    l_10dc.f_0 = 0x14u;
    l_10e0.f_0 = (uintptr_t)(&arg1->p_1e60);
    l_10e4.f_0 = (uintptr_t)(&l_10b0);
    *out_eax = (uintptr_t)(&l_10b0);
    *out_edx = (uintptr_t)(&arg1->p_1e60);
    {
        l_10d8.f_0 = (uintptr_t)(&l_10b0);
        l_10d4.f_0 = (uintptr_t)(&l_10b0);
        l_10d0.f_0 = (uintptr_t)(&l_10b0);
        l_10cc.f_0 = (uint32_t)((uint32_t)arg2 + 8u);
        l_10c8 = l_10c8;
        l_10c4.f_0 = (uintptr_t)(&l_10b0);
        l_10c0.f_0 = l_10c0.f_0;
        l_10bc.f_0 = l_10bc.f_0;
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
        l_1058.f_0 = l_1058.f_0;
        l_1054.f_0 = l_1054.f_0;
        t18 = (XI_AT(-4328) MD5Update((struct o_100ddec0_0 *)(&l_10b0), (uintptr_t)(&arg1->p_1e60), 0x14u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_edx));
    }
    t19 = (*out_edx);
    l_10e8.f_0 = (uintptr_t)(&l_10b0);
    *out_ecx = (uintptr_t)(&l_10b0);
    {
        l_10e4.f_0 = (uintptr_t)(&l_10b0);
        l_10e0.f_0 = (uintptr_t)(&arg1->p_1e60);
        l_10dc.f_0 = 0x14u;
        l_10d8.f_0 = (uintptr_t)(&l_10b0);
        l_10d4.f_0 = (uintptr_t)(&l_10b0);
        l_10d0.f_0 = (uintptr_t)(&l_10b0);
        l_10cc.f_0 = (uint32_t)((uint32_t)arg2 + 8u);
        l_10c8 = l_10c8;
        l_10c4.f_0 = (uintptr_t)(&l_10b0);
        l_10c0.f_0 = l_10c0.f_0;
        l_10bc.f_0 = l_10bc.f_0;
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
        l_1058.f_0 = l_1058.f_0;
        (XI_AT(-4332) MD5Final((struct o_100ddf60_0 *)(&l_10b0), (*out_edi), (*out_esi), &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t20 = (*out_ecx);
    l_10ec.f_0 = 0x10u;
    l_10f0.f_0 = (uintptr_t)(&l_1058);
    l_10f4.f_0 = 0x1048u;
    l_10f8.f_0 = (uintptr_t)(&l_1048);
    *out_edx = (uintptr_t)(&l_1058);
    {
        l_10f4.f_0 = 0x1048u;
        t21 = blowfish_init_key((uintptr_t)(&l_1048), (uintptr_t)(&l_1058), 0x10u);
    }
    t22 = (*out_edx);
    l_10fc.f_0 = esi;
    l_1100 = (uint32_t)((uint32_t)arg2 + 8u);
    l_1104.f_0 = (uintptr_t)(&l_1048);
    net_cipher_encrypt_shared_step_a((struct o_100dca00_0 *)(&l_1048), (uint32_t)arg2 + 8u, esi);
    t23 = arg1->f_1e70;
    *(uint32_t *)(arg2 + esi + 8) = t23;
    if (((uint32_t)esi + 0xcu) == 0u)
    {
        edx = t23;
        edi = l_10c0.f_0;
        goto L_100e1988;
    }
    edx = t23;
    esi = (uint32_t)esi + 0xcu;
    edi = l_10c0.f_0;
    *out_ebx = l_10b4.f_0;
    *out_esi = l_10bc.f_0;
    *out_edi = edi;
    *out_ebp = l_10b8.f_0;
    *out_edx = edx;
    return (uint32_t)esi;
L_100e1988:;
L_100e198f:;
    *out_edi = edi;
    *out_edx = edx;
    return arg3;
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
#undef l_10ec
#undef l_10f0
#undef l_10f4
#undef l_10f8
#undef l_10fc
#undef l_1100
#undef l_1104

/* the judge's shim includes this file and calls it with 32-bit words */
#define net_packet_encrypt(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a8) net_packet_encrypt((struct o_100e1820_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
