/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dd6c0 */
#define XI_TYPED
#include "net_cipher_decrypt_100dd6c0.h"
#include "MD5Final_100ddf60.h"
#include "MD5Init_100dde90.h"
#include "MD5Update_100ddec0.h"
#include "huffman_decode_buffer_100df5d0.h"
#include "net_cipher_decrypt_shared_step_100dcf60.h"

uint32_t net_cipher_decrypt(uint32_t pnx_entry, uintptr_t arg4, struct o_10001520_v178 *arg5, uint32_t arg6, struct o_100dd6c0_4 *arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1500)))
#define l_5d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1496)))
#define l_5d4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1492)))
#define l_5d0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1488)))
#define l_5cc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1484)))
#define l_5c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1480)))
#define l_5c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1476)))
#define l_5c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1472)))
#define l_5bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1468)))
#define l_5b8 (*(struct o_100e2860_t3 *)(uintptr_t)(xi_my + (-1464)))
#define l_59c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1436)))
#define l_598 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1432)))
#define l_594 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1428)))
#define l_590 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1424)))
#define l_58c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1420)))
#define l_588 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1416)))
#define l_584 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1412)))
#define l_580 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1408)))
#define l_57c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1404)))
#define l_578 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1400)))
#define l_574 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1396)))
#define l_570 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1392)))
#define l_56c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1388)))
#define l_568 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1384)))
#define l_564 (*(struct o_100b0a00_v156 *)(uintptr_t)(xi_my + (-1380)))
#define l_560 (*(struct o_n22087 *)(uintptr_t)(xi_my + (-1376)))
#define l_55c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1372)))
#define l_558 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1368)))
#define l_554 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1364)))
#define l_550 (*(uint32_t *)(uintptr_t)(xi_my + (-1360)))
#define l_54c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1356)))
#define l_548 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1352)))
#define l_534 (*(struct o_10004f10_18 *)(uintptr_t)(xi_my + (-1332)))
#else
    struct o_10005a40_v6732 l_5dc;
    struct o_10005a40_v6732 l_5d8;
    struct o_10005a40_v6146 l_5d4;
    struct o_10005a40_v6146 l_5d0;
    struct o_10005a40_v6146 l_5cc;
    struct o_100013c0_t3 l_5c8;
    struct o_100013c0_t3 l_5c4;
    struct o_100013c0_t3 l_5c0;
    struct o_100013c0_t3 l_5bc;
    struct o_100e2860_t3 l_5b8;
    struct o_100013c0_t3 l_59c;
    struct o_100013c0_t3 l_598;
    struct o_100013c0_t3 l_594;
    struct o_100013c0_t3 l_590;
    struct o_100013c0_t3 l_58c;
    struct o_100013c0_t3 l_588;
    struct o_100013c0_t3 l_584;
    struct o_100013c0_t3 l_580;
    struct o_100013c0_t3 l_57c;
    struct o_100013c0_t3 l_578;
    struct o_100013c0_t3 l_574;
    struct o_100013c0_t3 l_570;
    struct o_100013c0_t3 l_56c;
    struct o_100013c0_t3 l_568;
    struct o_100b0a00_v156 l_564;
    struct o_n22087 l_560;
    struct o_100013c0_t3 l_55c;
    struct o_100013c0_t3 l_558;
    struct o_100013c0_t3 l_554;
    uint32_t l_550;
    struct o_100013c0_t3 l_54c;
    struct o_100013c0_t3 l_548;
    struct o_10004f10_18 l_534;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_5c8.f_0;
            in_esi = l_5c4.f_0;
            in_ebp = l_5c0.f_0;
            in_ebx = l_5bc.f_0;
            *out_ebp = l_5c0.f_0;
            *out_ebx = l_5bc.f_0;
            *out_edi = l_5c8.f_0;
            *out_esi = l_5c4.f_0;
            goto E_100dd6d9;
        case 2:
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_5c8.f_0;
            in_esi = l_5c4.f_0;
            in_ebp = l_5c0.f_0;
            in_ebx = l_5bc.f_0;
            *out_ebp = l_5c0.f_0;
            *out_ebx = l_5bc.f_0;
            *out_edi = l_5c8.f_0;
            *out_esi = l_5c4.f_0;
            goto E_100dd6e7;
        case 3:
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_5c8.f_0;
            in_esi = l_5c4.f_0;
            in_ebp = l_5c0.f_0;
            in_ebx = l_5bc.f_0;
            *out_ebp = l_5c0.f_0;
            *out_ebx = l_5bc.f_0;
            *out_edi = l_5c8.f_0;
            *out_esi = l_5c4.f_0;
            goto E_100dd6ee;
        case 4:
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_5c8.f_0;
            in_esi = l_5c4.f_0;
            in_ebp = l_5c0.f_0;
            in_ebx = l_5bc.f_0;
            *out_ebp = l_5c0.f_0;
            *out_ebx = l_5bc.f_0;
            *out_edi = l_5c8.f_0;
            *out_esi = l_5c4.f_0;
            goto E_100dd6fc;
        case 5:
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_5c8.f_0;
            in_esi = l_5c4.f_0;
            in_ebp = l_5c0.f_0;
            in_ebx = l_5bc.f_0;
            *out_ebp = l_5c0.f_0;
            *out_ebx = l_5bc.f_0;
            *out_edi = l_5c8.f_0;
            *out_esi = l_5c4.f_0;
            goto E_100dd701;
        case 6:
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_5c8.f_0;
            in_esi = l_5c4.f_0;
            in_ebp = l_5c0.f_0;
            in_ebx = l_5bc.f_0;
            *out_ebp = l_5c0.f_0;
            *out_ebx = l_5bc.f_0;
            *out_edi = l_5c8.f_0;
            *out_esi = l_5c4.f_0;
            goto E_100dd70f;
        case 7:
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_5c8.f_0;
            in_esi = l_5c4.f_0;
            in_ebp = l_5c0.f_0;
            in_ebx = l_5bc.f_0;
            *out_ebp = l_5c0.f_0;
            *out_ebx = l_5bc.f_0;
            *out_edi = l_5c8.f_0;
            *out_esi = l_5c4.f_0;
            goto E_100dd738;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_5c8.f_0;
            in_esi = l_5c4.f_0;
            in_ebp = l_5c0.f_0;
            in_ebx = l_5bc.f_0;
            *out_ebp = l_5c0.f_0;
            *out_ebx = l_5bc.f_0;
            *out_edi = l_5c8.f_0;
            *out_esi = l_5c4.f_0;
            goto E_100dd74a;
        case 9:
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100dd78d;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100dd798;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100dd7d8;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100dd7e6;
        default:
            break;
    }
    l_5bc.f_0 = in_ebx;
    l_5c0.f_0 = in_ebp;
    l_5c4.f_0 = in_esi;
    l_5c8.f_0 = in_edi;
    if (arg2 >= arg6)
    {
        goto L_100dd6e7;
    }
E_100dd6d9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_100dd6e7:;
E_100dd6e7:;
    if (arg6 <= 0x550u)
    {
        goto L_100dd6fc;
    }
E_100dd6ee:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_100dd6fc:;
E_100dd6fc:;
    if (arg6 > 0x2cu)
    {
        goto L_100dd70f;
    }
E_100dd701:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_100dd70f:;
E_100dd70f:;
    esi = (uintptr_t)arg5;
    edi = (uintptr_t)(&l_550);
    ecx = arg6 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = arg6 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    if (arg3 == 0)
    {
        eax = arg3;
    }
    else
    {
    E_100dd738:;
        l_5cc.f_0 = (uint32_t)(arg6 - 0x1cu);
        l_5d0.f_0 = (uintptr_t)(&l_534);
        l_5d4.f_0 = arg3;
        *out_eax = arg3;
        *out_ecx = (uintptr_t)(&l_534);
        t1 = net_cipher_decrypt_shared_step((struct o_100dca00_0 *)arg3, (uintptr_t)(&l_534), arg6 - 0x1cu);
        t2 = (*out_ecx);
        eax = t1;
        ecx = t2;
    }
E_100dd74a:;
    l_5cc.f_0 = (uintptr_t)(&l_5b8);
    *out_edx = (uintptr_t)(&l_5b8);
    MD5Init((struct o_10022fd0_0 *)(&l_5b8));
    t3 = (*out_edx);
    l_5d0.f_0 = (uint32_t)(arg6 - 0x2cu);
    l_5d4.f_0 = (uintptr_t)(&l_534);
    l_5d8.f_0 = (uintptr_t)(&l_5b8);
    *out_eax = (uintptr_t)(&l_534);
    *out_ecx = (uintptr_t)(&l_5b8);
    {
        l_5cc.f_0 = (uintptr_t)(&l_5b8);
        l_5c8.f_0 = in_edi;
        l_5c4.f_0 = in_esi;
        l_5c0.f_0 = in_ebp;
        l_5bc.f_0 = in_ebx;
        l_5b8.f_0 = l_5b8.f_0;
        ((struct o_100013c0_t3 *)&l_5b8.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_5b8.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_5b8.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_5b8.p_8)->f_0;
        ((struct o_100013c0_t3 *)&l_5b8.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_5b8.p_c)->f_0;
        ((struct o_100013c0_t3 *)&l_5b8.p_10)->f_0 = ((struct o_100013c0_t3 *)&l_5b8.p_10)->f_0;
        ((struct o_100013c0_t3 *)&l_5b8.p_14)->f_0 = ((struct o_100013c0_t3 *)&l_5b8.p_14)->f_0;
        ((struct o_100013c0_t3 *)&l_5b8.p_18)->f_0 = ((struct o_100013c0_t3 *)&l_5b8.p_18)->f_0;
        l_59c.f_0 = l_59c.f_0;
        l_598.f_0 = l_598.f_0;
        l_594.f_0 = l_594.f_0;
        l_590.f_0 = l_590.f_0;
        l_58c.f_0 = l_58c.f_0;
        l_588.f_0 = l_588.f_0;
        l_584.f_0 = l_584.f_0;
        l_580.f_0 = l_580.f_0;
        l_57c.f_0 = l_57c.f_0;
        l_578.f_0 = l_578.f_0;
        l_574.f_0 = l_574.f_0;
        l_570.f_0 = l_570.f_0;
        l_56c.f_0 = l_56c.f_0;
        l_568.f_0 = l_568.f_0;
        l_564.f_0_4 = l_564.f_0_4;
        l_560.f_0 = l_560.f_0;
        l_55c.f_0 = l_55c.f_0;
        l_558.f_0 = l_558.f_0;
        l_554.f_0 = l_554.f_0;
        l_550 = l_550;
        l_54c.f_0 = l_54c.f_0;
        l_548.f_0 = l_548.f_0;
        t4 = (XI_AT(-1500) MD5Update((struct o_100ddec0_0 *)(&l_5b8), (uintptr_t)(&l_534), arg6 - 0x2cu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_edx));
    }
    t5 = (*out_ecx);
    l_5dc.f_0 = (uintptr_t)(&l_5b8);
    {
        l_5d8.f_0 = (uintptr_t)(&l_5b8);
        l_5d4.f_0 = (uintptr_t)(&l_534);
        l_5d0.f_0 = (uint32_t)(arg6 - 0x2cu);
        l_5cc.f_0 = (uintptr_t)(&l_5b8);
        l_5c8.f_0 = in_edi;
        l_5c4.f_0 = in_esi;
        l_5c0.f_0 = in_ebp;
        l_5bc.f_0 = in_ebx;
        l_5b8.f_0 = l_5b8.f_0;
        ((struct o_100013c0_t3 *)&l_5b8.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_5b8.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_5b8.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_5b8.p_8)->f_0;
        ((struct o_100013c0_t3 *)&l_5b8.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_5b8.p_c)->f_0;
        ((struct o_100013c0_t3 *)&l_5b8.p_10)->f_0 = ((struct o_100013c0_t3 *)&l_5b8.p_10)->f_0;
        ((struct o_100013c0_t3 *)&l_5b8.p_14)->f_0 = ((struct o_100013c0_t3 *)&l_5b8.p_14)->f_0;
        ((struct o_100013c0_t3 *)&l_5b8.p_18)->f_0 = ((struct o_100013c0_t3 *)&l_5b8.p_18)->f_0;
        l_59c.f_0 = l_59c.f_0;
        l_598.f_0 = l_598.f_0;
        l_594.f_0 = l_594.f_0;
        l_590.f_0 = l_590.f_0;
        l_58c.f_0 = l_58c.f_0;
        l_588.f_0 = l_588.f_0;
        l_584.f_0 = l_584.f_0;
        l_580.f_0 = l_580.f_0;
        l_57c.f_0 = l_57c.f_0;
        l_578.f_0 = l_578.f_0;
        l_574.f_0 = l_574.f_0;
        l_570.f_0 = l_570.f_0;
        l_56c.f_0 = l_56c.f_0;
        l_568.f_0 = l_568.f_0;
        l_564.f_0_4 = l_564.f_0_4;
        l_560.f_0 = l_560.f_0;
        l_55c.f_0 = l_55c.f_0;
        l_558.f_0 = l_558.f_0;
        l_554.f_0 = l_554.f_0;
        l_550 = l_550;
        l_54c.f_0 = l_54c.f_0;
        (XI_AT(-1504) MD5Final((struct o_100ddf60_0 *)(&l_5b8), (*out_edi), (*out_esi), &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    esi = (uintptr_t)(&l_560);
    edi = (uintptr_t)(((unsigned char *)&l_560 + ((int32_t)arg6)));
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint32_t a = *((uint32_t *)esi);
            uint32_t b = *((uint32_t *)edi);
            uint32_t r = (uint32_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 31) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 31) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        goto L_100dd798;
    }
E_100dd78d:;
    *out_ebx = l_5bc.f_0;
    *out_esi = l_5c4.f_0;
    *out_edi = l_5c8.f_0;
    *out_ebp = l_5c0.f_0;
    return 0u;
L_100dd798:;
E_100dd798:;
    esi = (uintptr_t)(&l_550);
    edi = (uintptr_t)arg1;
    ecx = 7u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_5cc.f_0 = arg4;
    l_5d0.f_0 = (uint32_t)(arg2 - 0x1cu);
    l_5d4.f_0 = (uintptr_t)(&arg1->p_1c);
    t6 = *(uint32_t *)&l_564.a_0_1[(int32_t)arg6];
    l_5d8.f_0 = t6;
    l_5dc.f_0 = (uintptr_t)(&l_534);
    *out_eax = (uintptr_t)(&arg1->p_1c);
    {
        l_5c8.f_0 = l_5c8.f_0;
        l_5c4.f_0 = l_5c4.f_0;
        l_5c0.f_0 = l_5c0.f_0;
        l_5bc.f_0 = l_5bc.f_0;
        t7 = huffman_decode_buffer(arg2 - 0x1cu, (struct o_n22094 **)arg4, (struct o_100df5d0_2 *)(&l_534), (uintptr_t)(&arg1->p_1c), in_df, t6);
    }
    if (((int32_t)t7) >= 0)
    {
        eax = t7;
        goto L_100dd7e6;
    }
    eax = t7;
E_100dd7d8:;
    *out_ebx = l_5bc.f_0;
    *out_esi = l_5c4.f_0;
    *out_edi = l_5c8.f_0;
    *out_ebp = l_5c0.f_0;
    return 0xffffffffu;
L_100dd7e6:;
E_100dd7e6:;
    *out_ebx = l_5bc.f_0;
    *out_esi = l_5c4.f_0;
    *out_edi = l_5c8.f_0;
    *out_ebp = l_5c0.f_0;
    return (uint32_t)eax + 0x1cu;
}

#undef l_534
#undef l_548
#undef l_54c
#undef l_550
#undef l_554
#undef l_558
#undef l_55c
#undef l_560
#undef l_564
#undef l_568
#undef l_56c
#undef l_570
#undef l_574
#undef l_578
#undef l_57c
#undef l_580
#undef l_584
#undef l_588
#undef l_58c
#undef l_590
#undef l_594
#undef l_598
#undef l_59c
#undef l_5b8
#undef l_5bc
#undef l_5c0
#undef l_5c4
#undef l_5c8
#undef l_5cc
#undef l_5d0
#undef l_5d4
#undef l_5d8
#undef l_5dc

/* the judge's shim includes this file and calls it with 32-bit words */
#define net_cipher_decrypt(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a20) net_cipher_decrypt(((a0) == 0x100dd6d9u ? 1u : (a0) == 0x100dd6e7u ? 2u : (a0) == 0x100dd6eeu ? 3u : (a0) == 0x100dd6fcu ? 4u : (a0) == 0x100dd701u ? 5u : (a0) == 0x100dd70fu ? 6u : (a0) == 0x100dd738u ? 7u : (a0) == 0x100dd74au ? 8u : (a0) == 0x100dd78du ? 9u : (a0) == 0x100dd798u ? 10u : (a0) == 0x100dd7d8u ? 11u : (a0) == 0x100dd7e6u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10001520_v178 *)(uintptr_t)(a2), (a3), (struct o_100dd6c0_4 *)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (a16), (a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
