/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012fd90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseGetbackKick_1012fd90.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "SendReqPost_get_100f7e70.h"

void CTkDelivery_PhaseGetbackKick(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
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
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1bcu)) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1bcu));
        goto L_1012fdf4;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1bcu));
    if ((int32_t)eax >= 8) goto L_1012fdf4;
    t4 = SendReqPost_get(2u, eax, 0xffffffffu, eax, (pnx_sp0_src - 0x14u), out_ecx);
    eax = t4;
    if ((uint8_t)eax == 0u) goto L_1012fdd8;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1c0u), (uint32_t)(0x12cu));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x1b4u), (uint16_t)(0x14u));
    *out_esi = in_esi;
    return;
L_1012fdd8: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, param_1 + 8u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1bcu), (uint32_t)(0xffffffffu));
    xi_st8(XI_PTR(unsigned char *, t5 + 0x5du), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x1b4u), (uint16_t)(0x1au));
    *out_esi = in_esi;
    return;
L_1012fdf4: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, param_1 + 8u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1bcu), (uint32_t)(0xffffffffu));
    xi_st8(XI_PTR(unsigned char *, t6 + 0x5du), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x1b4u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, param_1 + 0x1b8u))));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x1b8u), (uint16_t)(0x18u));
    *out_esi = in_esi;
    return;
}
