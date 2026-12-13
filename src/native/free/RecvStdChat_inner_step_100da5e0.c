/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100da5e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvStdChat_inner_step_100da5e0.h"
#include "FsTextInput_fn_101b7260_101b7260.h"
#include "RecvStdChat_wraps_do_iswspace_101bceb0.h"
#include "chat_do_ClassifyChar_1018fd30.h"
#include "config_get_value_10193850.h"

uint32_t RecvStdChat_inner_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[256];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 216;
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
    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0xceu));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (-188), xi_ld32(pnx_sp0 + (-156)));
    t1 = (config_get_value(0xceu, in_eax, in_ecx, in_edx, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    if (t1 == 0u)
    {
        eax = t1;
        goto L_100da66b;
    }
    ecx = t2;
    esi = t1;
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    edi = arg2;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    xi_st32(pnx_sp0 + (-168), (uint32_t)(1u));
    t3 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0x97u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152));
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-160)));
    t4 = FsTextInput_fn_101b7260(XI_CAST(struct FsTextInput *, (XI_GLOBAL(uint32_t, 0x10662d40u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152)), 0x97u, arg2, t3, 1u, 0u, eax, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t5 = in_edx;
    xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
    xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-152)));
    chat_do_ClassifyChar((uint32_t)(uintptr_t)(pnx_sp0 + (-152)), 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-152)), 0u, 0u, &pnx_callee_ecx, &pnx_callee_edx);
    t6 = in_ecx;
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-164)));
    t7 = (RecvStdChat_wraps_do_iswspace(arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152)), arg1, in_ecx, in_edx, &pnx_callee_eax), 0u);
    if (t7 != 1u)
    {
        eax = t7;
        goto L_100da66b;
    }
    eax = t7;
    if (esi != eax) goto L_100da65c;
    *out_esi = xi_ld32(pnx_sp0 + (-156));
    return (eax & 0xffffff00u) | (uint8_t)eax;
L_100da65c: ;
    if (esi != 2u) goto L_100da66b;
    *out_esi = xi_ld32(pnx_sp0 + (-156));
    return (eax & 0xffffff00u) | 2u;
L_100da66b: ;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    return eax;
}
