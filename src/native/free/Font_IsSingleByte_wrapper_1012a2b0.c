/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012a2b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Font_IsSingleByte_wrapper_1012a2b0.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

uint32_t Font_IsSingleByte_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int16_t)arg2 <= 0)
    {
        edx = in_edx;
        esi = arg1;
        goto L_1012a2ec;
    }
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    esi = arg1;
    edi = 0u;
L_1012a2c2: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_1012a2ec;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    if ((uint8_t)eax == 0x1eu) goto L_1012a2e4;
    if ((uint8_t)eax == 0x7fu) goto L_1012a2e4;
    if ((uint8_t)eax == 0x7eu) goto L_1012a2e4;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (menu_cnqframe_fn_1011c900(esi, eax, ecx, edx, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1012a2e4;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = esi + 1u;
L_1012a2e7: ;
    if ((int32_t)(edi + 1u) < (int16_t)arg2)
    {
        edi = edi + 1u;
        goto L_1012a2c2;
    }
L_1012a2ec: ;
    *out_edx = edx;
    return esi;
L_1012a2e4: ;
    esi = esi + 2u;
    goto L_1012a2e7;
    return eax;
}
