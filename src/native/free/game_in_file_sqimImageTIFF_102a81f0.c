/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a81f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqimImageTIFF_102a81f0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t game_in_file_sqimImageTIFF(uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    XI_GLOBAL(uint32_t, 0x109a2888u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x109aa890u) = (uint32_t)(0u);
;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (1568)) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (1568));
        goto L_102a826c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (1568));
    if (eax == 2u) goto L_102a8241;
    *out_ecx = 1u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (sq_debug_printf(0x103b379cu, ecx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1568));
    *out_eax = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t4 = (sq_debug_printf(0x103be4ccu, ecx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return t4 & 0xffffff00u;
L_102a8241: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (1564)) != 1u)
    {
        ecx = 1u;
    }
    else
    {
        ecx = xi_ld16(XI_PTR(unsigned char *, arg1) + (1572));
    }
    XI_GLOBAL(uint16_t, 0x109aaaa8u) = (uint16_t)((uint16_t)ecx);
;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1580));
    XI_GLOBAL(uint32_t, 0x109a2888u) = (uint32_t)(arg2);
;
    XI_GLOBAL(uint32_t, 0x109aa890u) = (uint32_t)(t5);
;
    eax = arg2;
L_102a826c: ;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    return eax;
}
