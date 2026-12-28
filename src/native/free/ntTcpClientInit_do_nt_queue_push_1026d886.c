/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026d886.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpClientInit_do_nt_queue_push_1026d886.h"
#include "nt_queue_push_1026d1d4.h"
#include "nt_resolve_host_1026ce14.h"
#include "perror_fragment_10316dab.h"

void ntTcpClientInit_do_nt_queue_push(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t in_ebp, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t ecx;
    uint32_t edx;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1026d8acu: ecx = (*out_ecx); edx = (*out_edx); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1026d8ac;
    case 0x1026d8b5u: ecx = (*out_ecx); edx = (*out_edx); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1026d8b5;
    case 0x1026d8c1u: ecx = (*out_ecx); edx = (*out_edx); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1026d8c1;
    case 0x1026d8f6u: ecx = (*out_ecx); edx = (*out_edx); goto E_1026d8f6;
    case 0x1026d8ffu: ecx = (*out_ecx); edx = (*out_edx); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1026d8ff;
    case 0x1026d907u: ecx = (*out_ecx); edx = (*out_edx); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1026d907;
    case 0x1026d938u: ecx = (*out_ecx); edx = (*out_edx); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1026d938;
    case 0x1026d941u: ecx = (*out_ecx); edx = (*out_edx); goto E_1026d941;
    case 0x1026d94au: ecx = (*out_ecx); edx = (*out_edx); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1026d94a;
    case 0x1026d952u: ecx = (*out_ecx); edx = (*out_edx); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1026d952;
    case 0x1026d983u: ecx = (*out_ecx); edx = (*out_edx); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1026d983;
    case 0x1026d98cu: ecx = (*out_ecx); edx = (*out_edx); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1026d98c;
    case 0x1026d9b0u: ecx = (*out_ecx); edx = (*out_edx); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1026d9b0;
    case 0x1026d9beu: ecx = (*out_ecx); edx = (*out_edx); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1026d9be;
    default: break;
    }
E_1026d886:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    edx = in_edx;
    loc_4 = in_ebp;
    loc_1c = 0xccccccccu;
    loc_18 = 0u;
L_1026d8b5: ;
E_1026d8b5:
    if ((int32_t)loc_18 >= (int32_t)arg4)
    {
        ecx = loc_18;
        goto L_1026d9be;
    }
    ecx = loc_18;
E_1026d8c1:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t1 = arg1 + loc_18 * 0x10058u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    *out_eax = pnx_gcall_at(pnx_esp, 0x1026ccc5u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t1), 0u, (uint32_t)(uintptr_t)(loc_1c));
    t2 = arg_0xc;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    loc_1c = 0u;
L_1026d8ff: ;
E_1026d8ff:
    if ((int32_t)loc_1c >= (int32_t)arg6) goto L_1026d938;
E_1026d907:
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    t3 = arg1 + xi_ld32(pnx_sp0 + (-24)) * 0x10058u + 0x803cu;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t3));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    *out_eax = (nt_queue_push(XI_CAST(unsigned char *, arg1), t3, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t4 = arg5 + arg_0xc;
    arg_0xc = (uint32_t)(t4);
    t5 = arg_0xc;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t5));
E_1026d8f6:
    t6 = xi_ld32(pnx_sp0 + (-28)) + 1u;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t6));
    loc_1c = t6;
    goto L_1026d8ff;
L_1026d8ac: ;
E_1026d8ac:
    t15 = xi_ld32(pnx_sp0 + (-24)) + 1u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t15));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_18 = t15;
    goto L_1026d8b5;
L_1026d938: ;
E_1026d938:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    loc_1c = 0u;
L_1026d94a: ;
E_1026d94a:
    if ((int32_t)loc_1c >= (int32_t)arg7) goto L_1026d983;
E_1026d952:
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    t7 = arg1 + xi_ld32(pnx_sp0 + (-24)) * 0x10058u + 0x4034u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t7));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    *out_eax = (nt_queue_push(XI_CAST(unsigned char *, t7), t7, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t8 = arg5 + arg_0xc;
    arg_0xc = (uint32_t)(t8);
    t9 = arg_0xc;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t9));
E_1026d941:
    t10 = xi_ld32(pnx_sp0 + (-28)) + 1u;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t10));
    loc_1c = t10;
    goto L_1026d94a;
L_1026d983: ;
E_1026d983:
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4)) != 0u)
    {
E_1026d98c:
        t11 = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t11));
        t12 = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t12));
        t13 = arg1 + xi_ld32(pnx_sp0 + (-24)) * 0x10058u;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t13));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        *out_eax = (nt_resolve_host(t13, XI_CAST(unsigned char *, t13), t12, t11, loc_1c, 0u, t12, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
E_1026d9b0:
    t14 = arg_0x8 + 8u;
    arg_0x8 = (uint32_t)(t14);
    edx = t14;
    goto L_1026d8ac;
L_1026d9be: ;
E_1026d9be:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = (perror_fragment(0u), 0u);
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
}
