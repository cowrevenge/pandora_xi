/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102662e0 */
#define XI_TYPED
#include "llMulDiv_102662e0.h"
#include "free_allmul_10315c20_10315c20.h"
#include "free_aulldiv_10316970_10316970.h"
#include "free_aullrem_103168f0_103168f0.h"

uintptr_t llMulDiv(uint32_t pnx_entry, uintptr_t arg6, uintptr_t arg2, uint32_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t arg_0x14, uintptr_t arg_0x1c, uintptr_t arg_0x20, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
#endif
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102662f3;
        case 2:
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
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102662f5;
        case 3:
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
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102662f9;
        case 4:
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
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_10266301;
        case 5:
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
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_10266310;
        case 6:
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
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_1026631c;
        case 7:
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
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_1026631e;
        case 8:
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
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_10266322;
        case 9:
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
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_1026632c;
        case 10:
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
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_1026633f;
        case 11:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_10266347;
        case 12:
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
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_10266349;
        case 13:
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
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_10266351;
        case 14:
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
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_10266357;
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
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_10266362;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_1026636e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_10266370;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_10266374;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_1026637b;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_1026637d;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_10266381;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_10266383;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_10266387;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_1026638e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_10266390;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_10266412;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_1026641a;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_1026642d;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_1026642f;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_10266433;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_10266438;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_10266442;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_10266444;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_10266448;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_1026644d;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_1026644f;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_1026648f;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102664b2;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102664b9;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102664bb;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102664c1;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102664c9;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102664cb;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102664d3;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102664e2;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102664ea;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102664ec;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102664f4;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102664fc;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_1026650d;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_1026651f;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_10266523;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_10266529;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_1026653e;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_1026654f;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_10266553;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_1026658a;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_10266591;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_1026659f;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102665ab;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102665bb;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102665bc;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102665ca;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102665cc;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102665d2;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102665e4;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102665ef;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102665f7;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102665fe;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_10266600;
        default:
            break;
    }
    if (((int32_t)arg2) < 0)
    {
        ebp = arg_0x4;
        goto L_10266301;
    }
    ebp = arg_0x4;
E_102662f3:;
    if ((arg2 != 0) && (((int32_t)arg2) >= 0))
    {
        goto L_102662f9;
    }
E_102662f5:;
    if (0u)
    {
        goto L_10266301;
    }
L_102662f9:;
E_102662f9:;
    ebx = ebp;
    loc_24 = arg2;
L_10266310:;
E_10266310:;
    if (((int32_t)arg_0x10) < 0)
    {
        edx = arg_0x10;
        esi = arg_0xc;
        goto L_1026632c;
    }
    edx = arg_0x10;
    esi = arg_0xc;
    zf = arg_0x10 == 0;
    sf = ((int32_t)arg_0x10) < 0;
E_1026631c:;
    if (!zf && !sf)
    {
        goto L_10266322;
    }
E_1026631e:;
    if (0u)
    {
        goto L_1026632c;
    }
L_10266322:;
E_10266322:;
    loc_30 = esi;
    loc_2c = edx;
L_1026633f:;
E_1026633f:;
    if (((int32_t)arg6) < 0)
    {
        goto L_10266357;
    }
E_10266347:;
    if ((arg6 != 0) && (((int32_t)arg6) >= 0))
    {
        goto L_10266351;
    }
E_10266349:;
    if (0u)
    {
        goto L_10266357;
    }
L_10266351:;
E_10266351:;
    eax = arg6;
    ecx = arg_0x14;
L_10266362:;
E_10266362:;
    arg_0xc = ecx;
    arg_0x10 = eax;
    if (((int32_t)arg2) > 0)
    {
        goto L_1026637b;
    }
E_1026636e:;
    if (((int32_t)arg2) < 0)
    {
        goto L_10266374;
    }
E_10266370:;
    if (1u)
    {
        goto L_1026637b;
    }
L_10266374:;
E_10266374:;
    ecx = 1u;
L_1026637d:;
E_1026637d:;
    if (((int32_t)edx) > 0)
    {
        goto L_1026638e;
    }
    sf = ((int32_t)edx) < 0;
E_10266381:;
    if (sf)
    {
        goto L_10266387;
    }
E_10266383:;
    if (1u)
    {
        goto L_1026638e;
    }
L_10266387:;
E_10266387:;
    eax = 1u;
L_10266390:;
E_10266390:;
    arg_0x4 = (uint32_t)eax ^ (uint32_t)ecx;
    *out_eax = (uint32_t)eax ^ (uint32_t)ecx;
    *out_ecx = ecx;
    *out_edx = loc_30;
    t3 = free_allmul_10315c20(0u, ebx, 0u, loc_30, out_edx);
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    *out_eax = loc_2c;
    *out_edx = t5;
    t6 = (uint32_t)free_allmul_10315c20(0u, loc_2c, 0u, ebx, out_edx);
    t7 = (uint32_t)(*out_edx);
    *out_edx = loc_24;
    t8 = (uint32_t)free_allmul_10315c20(0u, loc_24, 0u, loc_30, out_edx);
    t9 = (uint32_t)(*out_edx);
    *out_eax = loc_2c;
    *out_edx = 0u;
    t10 = (uint32_t)free_allmul_10315c20(0u, loc_2c, 0u, loc_24, out_edx);
    t11 = (uint32_t)(*out_edx);
    t12 = arg_0x1c;
    if (((uint32_t)t12 | (uint32_t)arg_0x20) == 0u)
    {
        edx = t11 + (((((t10 + t7) + t9) + ((t6 + t8) < t6)) + (((t5 + t6) + t8) < (t6 + t8))) < t10);
        ebp = t3;
        esi = (((t10 + t7) + t9) + ((t6 + t8) < t6)) + (((t5 + t6) + t8) < (t6 + t8));
        edi = (t5 + t6) + t8;
    }
    else
    {
        ecx = arg_0x20;
        edx = t11 + (((((t10 + t7) + t9) + ((t6 + t8) < t6)) + (((t5 + t6) + t8) < (t6 + t8))) < t10);
        ebx = t12;
        ebp = t3;
        esi = (((t10 + t7) + t9) + ((t6 + t8) < t6)) + (((t5 + t6) + t8) < (t6 + t8));
        edi = (t5 + t6) + t8;
    E_10266412:;
        if (arg_0x4 == 0)
        {
            goto L_10266438;
        }
    E_1026641a:;
        if (((int32_t)ecx) < 0)
        {
            eax = -((uint32_t)ecx + (ebx != 0));
            loc_20 = -(uint32_t)ebx;
            goto L_1026644d;
        }
        eax = -((uint32_t)ecx + (ebx != 0));
        zf = ecx == 0;
        sf = ((int32_t)ecx) < 0;
        loc_20 = -(uint32_t)ebx;
    E_1026642d:;
        if (!zf && !sf)
        {
            goto L_10266433;
        }
    E_1026642f:;
        if (ebx == 0)
        {
            goto L_1026644d;
        }
    L_10266433:;
    E_10266433:;
        ecx = 0xffffffffu;
    L_1026644f:;
    E_1026644f:;
        arg_0x20 = 0u;
        t13 = ((uint32_t)ebp + (uint32_t)loc_20) < (uint32_t)ebp;
        arg_0x1c = t13;
        t14 = (((uint32_t)ecx + (uint32_t)edx) + (((((uint32_t)ecx + (uint32_t)esi) + (((uint32_t)eax + (uint32_t)edi) < (uint32_t)eax)) + ((((uint32_t)eax + (uint32_t)edi) + ((uint32_t)arg_0x1c)) < ((uint32_t)arg_0x1c))) < (uint32_t)esi)) + ((((uint32_t)ecx + (((uint32_t)eax + (uint32_t)edi) < (uint32_t)eax)) + ((((uint32_t)eax + (uint32_t)edi) + ((uint32_t)arg_0x1c)) < ((uint32_t)arg_0x1c))) < ((((uint32_t)eax + (uint32_t)edi) < (uint32_t)eax) + ((((uint32_t)eax + (uint32_t)edi) + ((uint32_t)arg_0x1c)) < ((uint32_t)arg_0x1c))));
        if (((int32_t)t14) >= 0)
        {
            edx = t14;
            ebp = (uint32_t)ebp + (uint32_t)loc_20;
            esi = (((uint32_t)ecx + (uint32_t)esi) + (((uint32_t)eax + (uint32_t)edi) < (uint32_t)eax)) + ((((uint32_t)eax + (uint32_t)edi) + ((uint32_t)arg_0x1c)) < ((uint32_t)arg_0x1c));
            edi = ((uint32_t)eax + (uint32_t)edi) + ((uint32_t)arg_0x1c);
        }
        else
        {
            edx = t14;
            ebp = (uint32_t)ebp + (uint32_t)loc_20;
            esi = (((uint32_t)ecx + (uint32_t)esi) + (((uint32_t)eax + (uint32_t)edi) < (uint32_t)eax)) + ((((uint32_t)eax + (uint32_t)edi) + ((uint32_t)arg_0x1c)) < ((uint32_t)arg_0x1c));
            edi = ((uint32_t)eax + (uint32_t)edi) + ((uint32_t)arg_0x1c);
        E_1026648f:;
            t15 = arg_0x4 == 0;
            arg_0x4 = t15;
            t16 = (~(uint32_t)ebp) + 1u;
            if ((t16 | ((~(uint32_t)edi) + (((~(uint32_t)ebp) + 1u) < (~(uint32_t)ebp)))) != 0u)
            {
                edx = ~(uint32_t)edx;
                esi = ~(uint32_t)esi;
                edi = (~(uint32_t)edi) + (((~(uint32_t)ebp) + 1u) < (~(uint32_t)ebp));
                ebp = t16;
            E_102664b9:;
                eax = 0u;
            }
            else
            {
                edx = ~(uint32_t)edx;
                esi = ~(uint32_t)esi;
                edi = (~(uint32_t)edi) + (((~(uint32_t)ebp) + 1u) < (~(uint32_t)ebp));
                ebp = t16;
            E_102664b2:;
                eax = 1u;
            }
        E_102664bb:;
            edx = (uint32_t)edx + (((uint32_t)eax + (uint32_t)esi) < (uint32_t)esi);
            esi = (uint32_t)eax + (uint32_t)esi;
        }
    }
E_102664c1:;
    if (((int32_t)arg6) <= 0)
    {
    E_102664c9:;
        if (((int32_t)arg6) < 0)
        {
            goto L_102664d3;
        }
    E_102664cb:;
        if (1u)
        {
            goto L_102664e2;
        }
    L_102664d3:;
    E_102664d3:;
        t17 = arg_0x4 == 0;
        arg_0x4 = t17;
    }
L_102664e2:;
E_102664e2:;
    if ((uint32_t)arg_0x10 > (uint32_t)edx)
    {
        eax = arg_0x10;
        goto L_1026651f;
    }
    eax = arg_0x10;
    cf = (uint32_t)arg_0x10 < (uint32_t)edx;
E_102664ea:;
    if (cf)
    {
        goto L_102664f4;
    }
E_102664ec:;
    if ((uint32_t)arg_0xc > (uint32_t)esi)
    {
        ecx = arg_0xc;
        goto L_10266523;
    }
L_102664f4:;
E_102664f4:;
    if (arg_0x4 == 0)
    {
        eax = arg_0x4;
        goto L_1026650d;
    }
E_102664fc:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = 0x80000000u;
    return 0u;
L_10266301:;
E_10266301:;
    t1 = -((uint32_t)arg2 + (ebp != 0));
    ebx = -(uint32_t)ebp;
    loc_24 = t1;
    goto L_10266310;
L_1026632c:;
E_1026632c:;
    t2 = -((uint32_t)edx + (esi != 0));
    loc_30 = -(uint32_t)esi;
    loc_2c = t2;
    goto L_1026633f;
L_10266357:;
E_10266357:;
    eax = -((uint32_t)arg6 + (arg_0x14 != 0));
    ecx = -(uint32_t)arg_0x14;
    goto L_10266362;
L_1026637b:;
E_1026637b:;
    ecx = 0u;
    goto L_1026637d;
L_1026638e:;
E_1026638e:;
    eax = 0u;
    goto L_10266390;
L_10266438:;
E_10266438:;
    if (((int32_t)ecx) > 0)
    {
        eax = ecx;
        loc_20 = ebx;
        goto L_1026644d;
    }
    eax = ecx;
    sf = ((int32_t)ecx) < 0;
    loc_20 = ebx;
E_10266442:;
    if (sf)
    {
        goto L_10266448;
    }
E_10266444:;
    if (1u)
    {
        goto L_1026644d;
    }
L_10266448:;
E_10266448:;
    ecx = 0xffffffffu;
    goto L_1026644f;
L_1026644d:;
E_1026644d:;
    ecx = 0u;
    goto L_1026644f;
L_1026650d:;
E_1026650d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = 0x7fffffffu;
    return 0xffffffffu;
L_1026651f:;
E_1026651f:;
    ecx = arg_0xc;
L_10266523:;
E_10266523:;
    if (((uint32_t)esi | (uint32_t)edx) != 0u)
    {
        goto L_1026654f;
    }
E_10266529:;
    *out_eax = eax;
    *out_edx = edx;
    t18 = free_aulldiv_10316970(eax, ebp, edi, ecx, out_edx);
    t19 = (uint32_t)(*out_edx);
    if (arg_0x4 == 0)
    {
        eax = t18;
        edx = t19;
        goto L_10266600;
    }
    eax = t18;
    edx = t19;
E_1026653e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = -((uint32_t)edx + (eax != 0));
    return -(uint32_t)eax;
L_1026654f:;
E_1026654f:;
    if (eax != 0)
    {
        goto L_1026659f;
    }
E_10266553:;
    *out_eax = eax;
    *out_edx = edx;
    t20 = (uint32_t)free_aulldiv_10316970(eax, edi, esi, ecx, out_edx);
    t21 = (uint32_t)(*out_edx);
    t22 = arg_0xc;
    *out_eax = 0u;
    t23 = free_aullrem_103168f0(0u, edi, esi, t22, out_edx);
    t24 = arg_0xc;
    *out_edx = t24;
    t25 = free_aulldiv_10316970(0u, ebp, t23, t24, out_edx);
    t26 = (uint32_t)(*out_edx);
    if (arg_0x4 == 0)
    {
        ebx = t20 + t26;
        esi = t25;
    }
    else
    {
        ebx = t20 + t26;
        esi = t25;
    E_1026658a:;
        ebx = -((uint32_t)ebx + (esi != 0));
        esi = -(uint32_t)esi;
    }
E_10266591:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = ebx;
    return esi;
L_1026659f:;
E_1026659f:;
    arg_0x14 = 0x40u;
    eax = 0u;
    ecx = 0u;
    cf = 0u;
    pf = PARITY(0u);
    zf = 1u;
    sf = 0u;
    of = 0u;
L_102665ab:;
E_102665ab:;
    {
        {
            uint32_t c = 0x1u & 31u;
            if (c)
            {
                uintptr_t a = ecx;
                uintptr_t b = eax;
                uintptr_t r;
                r = ((uint32_t)a << c) | ((uint32_t)b >> (32 - c));
                cf = ((uint32_t)a >> (32 - c)) & 1u;
                of = (((uint32_t)r ^ (uint32_t)a) >> 31) & 1u;
                zf = r == 0;
                sf = ((uint32_t)r >> 31) & 1u;
                pf = PARITY((uint32_t)r);
                ecx = r;
            }
        }
    }
    {
        {
            uint32_t c = 0x1u & 31u;
            if (c)
            {
                uintptr_t a = edx;
                uintptr_t b = esi;
                uintptr_t r;
                r = ((uint32_t)a << c) | ((uint32_t)b >> (32 - c));
                cf = ((uint32_t)a >> (32 - c)) & 1u;
                of = (((uint32_t)r ^ (uint32_t)a) >> 31) & 1u;
                zf = r == 0;
                sf = ((uint32_t)r >> 31) & 1u;
                pf = PARITY((uint32_t)r);
                edx = r;
            }
        }
    }
    if (((int32_t)edi) >= 0)
    {
        eax = (uint32_t)eax * 2u;
        esi = (uint32_t)esi * 2u;
        pf = PARITY((uint8_t)edi);
        zf = edi == 0;
        sf = ((int32_t)edi) < 0;
        of = 0u;
    }
    else
    {
        eax = (uint32_t)eax * 2u;
        esi = (uint32_t)esi * 2u;
    E_102665bb:;
        pf = PARITY((uint8_t)((uint32_t)esi + 1u));
        zf = ((uint32_t)esi + 1u) == 0u;
        sf = ((int32_t)((uint32_t)esi + 1u)) < 0;
        of = ((uint32_t)esi + 1u) == 0x80000000u;
        esi = (uint32_t)esi + 1u;
    }
E_102665bc:;
    t27 = arg_0x10;
    cf = 0u;
    {
        {
            uint32_t c = 0x1u & 31u;
            if (c)
            {
                uintptr_t a = edi;
                uintptr_t b = ebp;
                uintptr_t r;
                r = ((uint32_t)a << c) | ((uint32_t)b >> (32 - c));
                cf = ((uint32_t)a >> (32 - c)) & 1u;
                of = (((uint32_t)r ^ (uint32_t)a) >> 31) & 1u;
                zf = r == 0;
                sf = ((uint32_t)r >> 31) & 1u;
                pf = PARITY((uint32_t)r);
                edi = r;
            }
        }
    }
    if ((uint32_t)t27 > (uint32_t)edx)
    {
        ebp = (uint32_t)ebp * 2u;
        cf = (uint32_t)t27 < (uint32_t)edx;
    }
    else
    {
        ebp = (uint32_t)ebp * 2u;
        cf = (uint32_t)t27 < (uint32_t)edx;
    E_102665ca:;
        if (cf)
        {
            goto L_102665d2;
        }
    E_102665cc:;
        if ((uint32_t)arg_0xc > (uint32_t)esi)
        {
            cf = (uint32_t)arg_0xc < (uint32_t)esi;
            goto L_102665e4;
        }
    L_102665d2:;
    E_102665d2:;
        edx = ((uint32_t)edx - (uint32_t)arg_0x10) - ((uint32_t)esi < (uint32_t)arg_0xc);
        esi = (uint32_t)esi - (uint32_t)arg_0xc;
        cf = (((uint32_t)ecx + (((uint32_t)eax + 1u) < (uint32_t)eax)) < (uint32_t)ecx) || ((((uint32_t)eax + 1u) < (uint32_t)eax) && ((uint32_t)ecx + (((uint32_t)eax + 1u) < (uint32_t)eax) == ecx));
        ecx = (uint32_t)ecx + (((uint32_t)eax + 1u) < (uint32_t)eax);
        eax = (uint32_t)eax + 1u;
    }
L_102665e4:;
E_102665e4:;
    t28 = (uint32_t)arg_0x14 - 1u;
    t29 = arg_0x14;
    arg_0x14 = t28;
    if (t29 != 1u)
    {
        pf = PARITY((uint8_t)((uint32_t)t29 - 1u));
        zf = t29 == 1u;
        sf = ((int32_t)((uint32_t)t29 - 1u)) < 0;
        of = t29 == 0x80000000u;
        goto L_102665ab;
    }
E_102665ef:;
    if (arg_0x4 != 0)
    {
    E_102665f7:;
        ecx = -((uint32_t)ecx + (eax != 0));
        eax = -(uint32_t)eax;
    }
E_102665fe:;
    edx = ecx;
L_10266600:;
E_10266600:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_20
#undef l_24
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40

/* the judge's shim includes this file and calls it with 32-bit words */
#define llMulDiv(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) ((uint32_t)(uintptr_t)(XI_SP(a16) llMulDiv(((a0) == 0x102662f3u ? 1u : (a0) == 0x102662f5u ? 2u : (a0) == 0x102662f9u ? 3u : (a0) == 0x10266301u ? 4u : (a0) == 0x10266310u ? 5u : (a0) == 0x1026631cu ? 6u : (a0) == 0x1026631eu ? 7u : (a0) == 0x10266322u ? 8u : (a0) == 0x1026632cu ? 9u : (a0) == 0x1026633fu ? 10u : (a0) == 0x10266347u ? 11u : (a0) == 0x10266349u ? 12u : (a0) == 0x10266351u ? 13u : (a0) == 0x10266357u ? 14u : (a0) == 0x10266362u ? 15u : (a0) == 0x1026636eu ? 16u : (a0) == 0x10266370u ? 17u : (a0) == 0x10266374u ? 18u : (a0) == 0x1026637bu ? 19u : (a0) == 0x1026637du ? 20u : (a0) == 0x10266381u ? 21u : (a0) == 0x10266383u ? 22u : (a0) == 0x10266387u ? 23u : (a0) == 0x1026638eu ? 24u : (a0) == 0x10266390u ? 25u : (a0) == 0x10266412u ? 26u : (a0) == 0x1026641au ? 27u : (a0) == 0x1026642du ? 28u : (a0) == 0x1026642fu ? 29u : (a0) == 0x10266433u ? 30u : (a0) == 0x10266438u ? 31u : (a0) == 0x10266442u ? 32u : (a0) == 0x10266444u ? 33u : (a0) == 0x10266448u ? 34u : (a0) == 0x1026644du ? 35u : (a0) == 0x1026644fu ? 36u : (a0) == 0x1026648fu ? 37u : (a0) == 0x102664b2u ? 38u : (a0) == 0x102664b9u ? 39u : (a0) == 0x102664bbu ? 40u : (a0) == 0x102664c1u ? 41u : (a0) == 0x102664c9u ? 42u : (a0) == 0x102664cbu ? 43u : (a0) == 0x102664d3u ? 44u : (a0) == 0x102664e2u ? 45u : (a0) == 0x102664eau ? 46u : (a0) == 0x102664ecu ? 47u : (a0) == 0x102664f4u ? 48u : (a0) == 0x102664fcu ? 49u : (a0) == 0x1026650du ? 50u : (a0) == 0x1026651fu ? 51u : (a0) == 0x10266523u ? 52u : (a0) == 0x10266529u ? 53u : (a0) == 0x1026653eu ? 54u : (a0) == 0x1026654fu ? 55u : (a0) == 0x10266553u ? 56u : (a0) == 0x1026658au ? 57u : (a0) == 0x10266591u ? 58u : (a0) == 0x1026659fu ? 59u : (a0) == 0x102665abu ? 60u : (a0) == 0x102665bbu ? 61u : (a0) == 0x102665bcu ? 62u : (a0) == 0x102665cau ? 63u : (a0) == 0x102665ccu ? 64u : (a0) == 0x102665d2u ? 65u : (a0) == 0x102665e4u ? 66u : (a0) == 0x102665efu ? 67u : (a0) == 0x102665f7u ? 68u : (a0) == 0x102665feu ? 69u : (a0) == 0x10266600u ? 70u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (uintptr_t)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29))))
