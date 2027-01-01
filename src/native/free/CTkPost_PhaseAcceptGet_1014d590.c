/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014d590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_PhaseAcceptGet_1014d590.h"
#include "SendReqPost_get_100f7e70.h"

void CTkPost_PhaseAcceptGet(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t reg_edi = 0u;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1 + 8u)) + 0x4cu)) - 1u;
    t2 = xi_ld32(XI_PTR(unsigned char *, param_1 + 8u));
    t3 = SendReqPost_get(1u, t1, 0xffffffffu, t2, (pnx_sp0_src - 0x18u), out_ecx);
    eax = t3;
    edi = t1;
    if ((uint8_t)eax == 0u) goto L_1014d5c8;
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1 + 8u)) + 0x5du), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x18u), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1cu), (uint32_t)(0x12cu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x14u), (uint32_t)(0xbu));
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
L_1014d5c8: ;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x14u), (uint32_t)(0x13u));
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
}
