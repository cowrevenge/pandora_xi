/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10211990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkZip_Close_10211990.h"
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"
#include "YkZip_CalcComp_102114d0.h"
#include "YkZip_Read_10211440.h"
#include "YkZip_WriteComp_10211530.h"
#include "YkZip_pack_dos_time_101c8c90.h"

void YkZip_Close(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    if (xi_ld8(self + (20)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (20));
        edx = in_edx;
    }
    else
    {
        t1 = xi_ld32(self + (16));
        xi_st8(self + (20), (uint8_t)(0u));
        t2 = xi_ld32(self + (8)) - t1 * 0x2eu - 0x16u;
        xi_st32(self + (8), (uint32_t)(t2));
        eax = t2;
        edx = 0xffffffeau - t1 * 0x2eu;
    }
    esi = 0x10385be4u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-40)));
    t3 = (YkWndMapMain_fn_101c8c50(arg1, arg2, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    t5 = YkZip_CalcComp(arg1, arg2, 0u, t4);
    t6 = (*out_ecx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t5));
    edi = arg4;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    xi_st16(pnx_sp0 + (-4), (uint16_t)((uint16_t)~ecx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-22))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
    *out_edx = arg3;
    (YkZip_pack_dos_time(XI_CAST(unsigned char *, arg3), (uint32_t)(uintptr_t)(pnx_sp0 + (-20)), (uint32_t)(uintptr_t)(pnx_sp0 + (-22)), (uint32_t)(uintptr_t)(pnx_sp0 + (-22)), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0xeu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_edx = t7;
    t8 = (uint32_t)(uintptr_t)((YkZip_Read((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), 0xeu, (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    (YkZip_Read((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), 0x10u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t10 = (*out_ecx);
    edi = arg4;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    xi_st32(pnx_sp0 + (-52), (uint32_t)(~ecx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg4));
    *out_eax = eax;
    t11 = (uint32_t)(uintptr_t)((YkZip_Read((uint32_t)(uintptr_t)(self), arg4, ~ecx, (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t12 = (*out_ecx);
    t13 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
    (YkZip_WriteComp(0u, XI_CAST(unsigned char *, t12), arg1, arg2, t13, edi, t13, esi, in_ebx, edi, esi, arg2, t13, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t14 = xi_ld32(self + (16)) + 1u;
    xi_st32(self + (16), (uint32_t)(t14));
    *out_ebx = in_ebx;
    return;
}
