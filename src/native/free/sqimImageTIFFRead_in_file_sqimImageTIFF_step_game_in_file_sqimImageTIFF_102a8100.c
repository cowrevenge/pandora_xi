/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a8100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqimImageTIFFRead_in_file_sqimImageTIFF_step_game_in_file_sqimImageTIFF_102a8100.h"
#include "game_in_file_sqimImageTIFF_102a81f0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqimImageTIFFRead_in_file_sqimImageTIFF_step_game_in_file_sqimImageTIFF(uint32_t arg1, uint32_t in_edi, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1592));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1580));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = game_in_file_sqimImageTIFF(arg1, 0x102a8270u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    if ((uint8_t)t3 != 0u)
    {
        edi = t1 * (uint32_t)(uintptr_t)(t2);
        goto L_102a812d;
    }
    eax = t3;
    return eax;
L_102a812d: ;
    eax = 0xffu;
L_102a8139: ;
    xi_st8(XI_PTR(unsigned char *, 0x109a2896u + eax * 8u), (uint8_t)((uint8_t)eax));
    xi_st8(XI_PTR(unsigned char *, 0x109a2897u + eax * 8u), (uint8_t)((uint8_t)eax));
    xi_st16(XI_PTR(unsigned char *, 0x109a2894u + eax * 8u), (uint16_t)(1u));
    xi_st32(XI_PTR(unsigned char *, 0x109a2890u + eax * 8u), (uint32_t)(0u));
    if ((int32_t)(eax - 1u) >= 0)
    {
        eax = eax - 1u;
        goto L_102a8139;
    }
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0)) != 0u) goto L_102a8180;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    if (!(xi_ld8(XI_PTR(unsigned char *, eax) + (1)) & 1u)) goto L_102a8180;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t4 = (sq_debug_printf(0x103be4a0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    XI_GLOBAL(uint32_t, 0x109a2870u) = (uint32_t)(0x102a8490u);
;
    return t4 & 0xffffff00u;
L_102a8180: ;
    XI_GLOBAL(uint32_t, 0x109a2880u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x109a2878u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x109aa894u) = (uint32_t)(edi * 8u);
;
    XI_GLOBAL(uint16_t, 0x109aaab2u) = (uint16_t)(0x1feu);
;
    XI_GLOBAL(uint16_t, 0x109aaab0u) = (uint16_t)(9u);
;
    XI_GLOBAL(uint32_t, 0x109a2868u) = (uint32_t)(0x1ffu);
;
    XI_GLOBAL(uint32_t, 0x109a288cu) = (uint32_t)(0x109a30a0u);
;
    XI_GLOBAL(uint32_t, 0x109a287cu) = (uint32_t)(0x109a2888u);
;
    XI_GLOBAL(uint32_t, 0x109aaaacu) = (uint32_t)(0x109a3880u);
;
    XI_GLOBAL(uint32_t, 0x109a2870u) = (uint32_t)(0x102a8490u);
;
    return (edi * 8u & 0xffffff00u) | (uint8_t)(edi * 8u | 0xffu);
    return eax;
}
