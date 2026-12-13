/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100180d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ErrorReport_DispatchErrorCode_100180d0.h"
#include "XiErrDisposeDialog_10018140.h"
#include "XiErrMsgGetErrCode_10017d90.h"

void ErrorReport_DispatchErrorCode(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((XI_GLOBAL(uint32_t, 0x10350988u)) == 0x270fu)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10350988u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_100180fb;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10350988u));
    ecx = 0x10350988u;
    esi = 0u;
L_100180e9: ;
    if (eax == arg1) goto L_10018107;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (16)) != 0x270fu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (16));
        ecx = ecx + 0x10u;
        esi = esi + 1u;
        goto L_100180e9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (16));
    ecx = ecx + 0x10u;
L_100180fb: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (XiErrDisposeDialog(0u, arg1, eax, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    return;
L_10018107: ;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t1 = XiErrMsgGetErrCode(0u, arg1, in_af, in_cf, in_df, eax, ecx, in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_edi, edx, esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        eax = 0x103d3c84u;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, 0x1035097cu + xi_ld32(XI_PTR(unsigned char *, 0x1035098cu + esi * 0x10u)) * 4u))))(arg1, eax);
    t3 = machine_edx;
    *out_edx = t3;
    return;
}
