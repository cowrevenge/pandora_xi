/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dd6c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "net_cipher_decrypt_100dd6c0.h"
#include "MD5Final_100ddf60.h"
#include "MD5Init_100dde90.h"
#include "MD5Update_100ddec0.h"

uint32_t net_cipher_decrypt(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[1572];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1532;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x100dd6d9u: ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1480)); in_esi = xi_ld32(pnx_sp0 + (-1476)); in_ebp = xi_ld32(pnx_sp0 + (-1472)); in_ebx = xi_ld32(pnx_sp0 + (-1468)); *out_ebp = xi_ld32(pnx_sp0 + (-1472)); *out_ebx = xi_ld32(pnx_sp0 + (-1468)); *out_edi = xi_ld32(pnx_sp0 + (-1480)); *out_esi = xi_ld32(pnx_sp0 + (-1476)); goto E_100dd6d9;
    case 0x100dd6e7u: ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1480)); in_esi = xi_ld32(pnx_sp0 + (-1476)); in_ebp = xi_ld32(pnx_sp0 + (-1472)); in_ebx = xi_ld32(pnx_sp0 + (-1468)); *out_ebp = xi_ld32(pnx_sp0 + (-1472)); *out_ebx = xi_ld32(pnx_sp0 + (-1468)); *out_edi = xi_ld32(pnx_sp0 + (-1480)); *out_esi = xi_ld32(pnx_sp0 + (-1476)); goto E_100dd6e7;
    case 0x100dd6eeu: ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1480)); in_esi = xi_ld32(pnx_sp0 + (-1476)); in_ebp = xi_ld32(pnx_sp0 + (-1472)); in_ebx = xi_ld32(pnx_sp0 + (-1468)); *out_ebp = xi_ld32(pnx_sp0 + (-1472)); *out_ebx = xi_ld32(pnx_sp0 + (-1468)); *out_edi = xi_ld32(pnx_sp0 + (-1480)); *out_esi = xi_ld32(pnx_sp0 + (-1476)); goto E_100dd6ee;
    case 0x100dd6fcu: ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1480)); in_esi = xi_ld32(pnx_sp0 + (-1476)); in_ebp = xi_ld32(pnx_sp0 + (-1472)); in_ebx = xi_ld32(pnx_sp0 + (-1468)); *out_ebp = xi_ld32(pnx_sp0 + (-1472)); *out_ebx = xi_ld32(pnx_sp0 + (-1468)); *out_edi = xi_ld32(pnx_sp0 + (-1480)); *out_esi = xi_ld32(pnx_sp0 + (-1476)); goto E_100dd6fc;
    case 0x100dd701u: ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1480)); in_esi = xi_ld32(pnx_sp0 + (-1476)); in_ebp = xi_ld32(pnx_sp0 + (-1472)); in_ebx = xi_ld32(pnx_sp0 + (-1468)); *out_ebp = xi_ld32(pnx_sp0 + (-1472)); *out_ebx = xi_ld32(pnx_sp0 + (-1468)); *out_edi = xi_ld32(pnx_sp0 + (-1480)); *out_esi = xi_ld32(pnx_sp0 + (-1476)); goto E_100dd701;
    case 0x100dd70fu: ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1480)); in_esi = xi_ld32(pnx_sp0 + (-1476)); in_ebp = xi_ld32(pnx_sp0 + (-1472)); in_ebx = xi_ld32(pnx_sp0 + (-1468)); *out_ebp = xi_ld32(pnx_sp0 + (-1472)); *out_ebx = xi_ld32(pnx_sp0 + (-1468)); *out_edi = xi_ld32(pnx_sp0 + (-1480)); *out_esi = xi_ld32(pnx_sp0 + (-1476)); goto E_100dd70f;
    case 0x100dd738u: ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1480)); in_esi = xi_ld32(pnx_sp0 + (-1476)); in_ebp = xi_ld32(pnx_sp0 + (-1472)); in_ebx = xi_ld32(pnx_sp0 + (-1468)); *out_ebp = xi_ld32(pnx_sp0 + (-1472)); *out_ebx = xi_ld32(pnx_sp0 + (-1468)); *out_edi = xi_ld32(pnx_sp0 + (-1480)); *out_esi = xi_ld32(pnx_sp0 + (-1476)); goto E_100dd738;
    case 0x100dd74au: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1480)); in_esi = xi_ld32(pnx_sp0 + (-1476)); in_ebp = xi_ld32(pnx_sp0 + (-1472)); in_ebx = xi_ld32(pnx_sp0 + (-1468)); *out_ebp = xi_ld32(pnx_sp0 + (-1472)); *out_ebx = xi_ld32(pnx_sp0 + (-1468)); *out_edi = xi_ld32(pnx_sp0 + (-1480)); *out_esi = xi_ld32(pnx_sp0 + (-1476)); goto E_100dd74a;
    case 0x100dd78du: ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100dd78d;
    case 0x100dd798u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100dd798;
    case 0x100dd7d8u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100dd7d8;
    case 0x100dd7e6u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100dd7e6;
    default: break;
    }
E_100dd6c0:
    xi_st32(pnx_sp0 + (-1468), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1472), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1476), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1480), (uint32_t)(in_edi));
    if (arg2 >= arg6) goto L_100dd6e7;
E_100dd6d9:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_100dd6e7: ;
E_100dd6e7:
    if (arg6 <= 0x550u) goto L_100dd6fc;
E_100dd6ee:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_100dd6fc: ;
E_100dd6fc:
    if (arg6 > 0x2cu) goto L_100dd70f;
E_100dd701:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_100dd70f: ;
E_100dd70f:
    esi = arg5;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1360));
    ecx = arg6 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg6 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    if (arg3 == 0u)
    {
        eax = arg3;
    }
    else
    {
E_100dd738:
        xi_st32(pnx_sp0 + (-1484), (uint32_t)(arg6 - 0x1cu));
        xi_st32(pnx_sp0 + (-1488), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1332))));
        xi_st32(pnx_sp0 + (-1492), (uint32_t)(arg3));
        *out_eax = arg3;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1332));
        xi_st32(pnx_sp0 + (-1504), xi_ld32(pnx_sp0 + (-1472)));
        t1 = pnx_gcall(0x100dcf60u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1332))), (uint32_t)(uintptr_t)(arg6 - 0x1cu), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t2 = (*out_ecx);
        eax = t1;
        ecx = t2;
    }
E_100dd74a:
    xi_st32(pnx_sp0 + (-1484), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1464))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1464));
    xi_st32(pnx_sp0 + (1472), xi_ld32(pnx_sp0 + (-1480)));
    (MD5Init(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1464)))), 0u);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-1488), (uint32_t)(arg6 - 0x2cu));
    xi_st32(pnx_sp0 + (-1492), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1332))));
    xi_st32(pnx_sp0 + (-1496), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1464))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1332));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1464));
    xi_st32(pnx_sp0 + (1480), xi_ld32(pnx_sp0 + (-1348)));
    t4 = (MD5Update((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1464)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1332)), arg6 - 0x2cu, 0u, 0u, edi, (*out_edx), esi, &pnx_callee_edx), 0u);
    t5 = (*out_ecx);
    xi_st32(pnx_sp0 + (-1500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1464))));
    xi_st32(pnx_sp0 + (1348), xi_ld32(pnx_sp0 + (-1352)));
    (MD5Final((uint32_t)(uintptr_t)(pnx_sp0 + (-1464)), edi, (*out_edx), esi, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1376));
    edi = arg6 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1376));
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint32_t a = xi_ld32(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld32(XI_PTR(unsigned char *, edi) + (0)), r = (uint32_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 31 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 31) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; if (!zf) break; }
    if (zf) goto L_100dd798;
E_100dd78d:
    *out_ebx = xi_ld32(pnx_sp0 + (-1468));
    *out_esi = xi_ld32(pnx_sp0 + (-1476));
    *out_edi = xi_ld32(pnx_sp0 + (-1480));
    *out_ebp = xi_ld32(pnx_sp0 + (-1472));
    return 0u;
L_100dd798: ;
E_100dd798:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1360));
    edi = arg1;
    ecx = 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-1484), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-1488), (uint32_t)(arg2 - 0x1cu));
    xi_st32(pnx_sp0 + (-1492), (uint32_t)(arg1 + 0x1cu));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg6 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1380))));
    xi_st32(pnx_sp0 + (-1496), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-1500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1332))));
    *out_eax = arg1 + 0x1cu;
    xi_st32(pnx_sp0 + (1352), xi_ld32(pnx_sp0 + (-1464)));
    t7 = pnx_gcall(0x100df5d0u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1332))), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(arg1 + 0x1cu), (uint32_t)(uintptr_t)(arg2 - 0x1cu), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1480))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1476))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1472))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1468))));
    if ((int32_t)t7 >= 0)
    {
        eax = t7;
        goto L_100dd7e6;
    }
    eax = t7;
E_100dd7d8:
    *out_ebx = xi_ld32(pnx_sp0 + (-1468));
    *out_esi = xi_ld32(pnx_sp0 + (-1476));
    *out_edi = xi_ld32(pnx_sp0 + (-1480));
    *out_ebp = xi_ld32(pnx_sp0 + (-1472));
    return 0xffffffffu;
L_100dd7e6: ;
E_100dd7e6:
    *out_ebx = xi_ld32(pnx_sp0 + (-1468));
    *out_esi = xi_ld32(pnx_sp0 + (-1476));
    *out_edi = xi_ld32(pnx_sp0 + (-1480));
    *out_ebp = xi_ld32(pnx_sp0 + (-1472));
    return eax + 0x1cu;
    return eax;
}
