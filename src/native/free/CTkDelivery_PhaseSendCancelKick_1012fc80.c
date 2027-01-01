/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012fc80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseSendCancelKick_1012fc80.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "SendReqPost_cancel_100f7d40.h"

void CTkDelivery_PhaseSendCancelKick(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    t1 = xi_ld32(XI_PTR(unsigned char *, param_1 + 8u));
    CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, in_edx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    ecx = t2;
    edx = t3;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1bcu)) < 0) goto L_1012fce2;
    eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1bcu));
    if ((int32_t)eax >= 8) goto L_1012fce2;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t4 = (SendReqPost_cancel(2u, eax, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    eax = t4;
    if ((uint8_t)eax == 0u) goto L_1012fcc6;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1c0u), (uint32_t)(0x12cu));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x1b4u), (uint16_t)(0x12u));
    *out_esi = in_esi;
    return;
L_1012fcc6: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, param_1 + 8u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1bcu), (uint32_t)(0xffffffffu));
    xi_st8(XI_PTR(unsigned char *, t5 + 0x5du), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x1b4u), (uint16_t)(0x1au));
    *out_esi = in_esi;
    return;
L_1012fce2: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, param_1 + 8u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1bcu), (uint32_t)(0xffffffffu));
    xi_st8(XI_PTR(unsigned char *, t6 + 0x5du), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x1b4u), (uint16_t)(0x10u));
    *out_esi = in_esi;
    return;
}
