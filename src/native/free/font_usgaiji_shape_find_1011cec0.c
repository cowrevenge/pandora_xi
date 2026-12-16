/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011cec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "font_usgaiji_shape_find_1011cec0.h"
#include "ShapeMng_FindShape_10120450.h"
#include "Sjis_ToJisIndex_1011c940.h"

uint32_t font_usgaiji_shape_find(uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if ((uint16_t)arg1 >= 0x20u) goto L_1011ced5;
    return 0u;
L_1011ced5: ;
    if ((uint16_t)arg1 >= 0x7fu) goto L_1011ceec;
return (uint32_t)(uintptr_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x1036c408u + (uint16_t)arg1)));
L_1011ceec: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st8(pnx_sp0 + (-16), (uint8_t)((uint8_t)(arg1 >> 8u)));
    xi_st8(pnx_sp0 + (-15), (uint8_t)((uint8_t)arg1));
    *out_eax = arg1;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-20)));
    t1 = Sjis_ToJisIndex(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), eax, in_ecx, edx, &pnx_callee_edx);
    t2 = in_edx;
    if ((uint32_t)(int16_t)t1 < 0x2115u)
    {
        edx = t2;
        esi = (uint32_t)(int16_t)t1;
        goto L_1011cf4d;
    }
    edx = t2;
    esi = (uint32_t)(int16_t)t1;
    if (esi > 0x2143u) goto L_1011cf4d;
    if ((XI_GLOBAL(uint32_t, 0x10621934u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10621934u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10621934u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1036c98cu));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t3 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036c98cu, eax, 0u, 0u, 0x104e1bf8u, 0u, edx, esi, edx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t4 = in_edx;
        XI_GLOBAL(uint32_t, 0x10621934u) = (uint32_t)(t3);
;
        eax = t3;
        edx = t4;
    }
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) - 0x8454u))) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) - 0x8454u))) + (32));
L_1011cf4d: ;
    if (esi >= 0x440u) goto L_1011cf61;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
return (uint32_t)(uintptr_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x1036c428u + esi)));
L_1011cf61: ;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return 0xeu;
    return eax;
}
