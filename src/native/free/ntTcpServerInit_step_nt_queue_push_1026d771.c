/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026d771.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpServerInit_step_nt_queue_push_1026d771.h"
#include "nt_queue_push_1026d1d4.h"
#include "perror_fragment_10316dab.h"

void ntTcpServerInit_step_nt_queue_push(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x8, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_ebp, uint32_t *out_edx, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t ecx;
    uint32_t edx;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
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
L_1026d7a0: ;
    if ((int32_t)loc_18 >= (int32_t)arg3)
    {
        ecx = loc_18;
        goto L_1026d873;
    }
    ecx = loc_18;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t1 = arg1 + loc_18 * 0x10058u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-24)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1026ccc5u)(t1, 0u, loc_1c);
    t2 = arg_0x8;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    edx = arg4;
    loc_1c = 0u;
L_1026d7ea: ;
    if ((int32_t)loc_1c >= (int32_t)arg5) goto L_1026d823;
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    t3 = arg1 + xi_ld32(pnx_sp0 + (-24)) * 0x10058u + 0x803cu;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t3));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    (nt_queue_push(XI_CAST(unsigned char *, arg1), t3, (uint32_t)(uintptr_t)(pnx_sp0 + (-20)), 0u, arg1, edx, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t4 = machine_edx;
    t5 = arg4 + arg_0x8;
    arg_0x8 = (uint32_t)(t5);
    t6 = arg_0x8;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
    edx = t4;
    t7 = xi_ld32(pnx_sp0 + (-28)) + 1u;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t7));
    loc_1c = t7;
    goto L_1026d7ea;
L_1026d797: ;
    t12 = xi_ld32(pnx_sp0 + (-24)) + 1u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t12));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_18 = t12;
    goto L_1026d7a0;
L_1026d823: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    loc_1c = 0u;
L_1026d835: ;
    if ((int32_t)loc_1c >= (int32_t)arg6) goto L_1026d86e;
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    t8 = arg1 + xi_ld32(pnx_sp0 + (-24)) * 0x10058u + 0x4034u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    (nt_queue_push(XI_CAST(unsigned char *, t8), t8, (uint32_t)(uintptr_t)(pnx_sp0 + (-20)), 0u, t8, edx, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t9 = arg4 + arg_0x8;
    arg_0x8 = (uint32_t)(t9);
    t10 = arg_0x8;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t10));
    t11 = xi_ld32(pnx_sp0 + (-28)) + 1u;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t11));
    edx = t11;
    loc_1c = t11;
    goto L_1026d835;
L_1026d86e: ;
    goto L_1026d797;
L_1026d873: ;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-4)));
    (perror_fragment(0u), 0u);
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
}
