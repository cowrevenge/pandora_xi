/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10322bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10322bb0_10322bb0.h"

uint32_t fn_10322bb0(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_esi)
{
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_28;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    eax = 0u;
    edx = arg2;
    loc_28 = 0u;
L_10322bc4: ;
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        goto L_10322bd1;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    cf = 0u;
    { /* bts dword ptr [esp], eax */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-40)); { int32_t o = (int32_t)(int32_t)eax; uint32_t B = A + (uint32_t)(o >> 3); unsigned n = (unsigned)o & 7u; uint8_t v = xi_ld8(XI_PTR(unsigned char *, B) + (0)); cf = (v >> n) & 1u; xi_st8(XI_PTR(unsigned char *, B) + (0), (uint8_t)((uint8_t)(v | (1u << n)))); } }
    edx = edx + 1u;
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    goto L_10322bc4;
L_10322bd1: ;
    ecx = 0xffffffffu;
    esi = arg1;
L_10322bd8: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        ecx = ecx + 1u;
        goto L_10322be6;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    ecx = ecx + 1u;
    cf = 0u;
    { /* bt dword ptr [esp], eax */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-40)); { int32_t o = (int32_t)(int32_t)eax; uint32_t B = A + (uint32_t)(o >> 3); unsigned n = (unsigned)o & 7u; uint8_t v = xi_ld8(XI_PTR(unsigned char *, B) + (0)); cf = (v >> n) & 1u; } }
    if (!cf)
    {
        esi = esi + 1u;
        goto L_10322bd8;
    }
L_10322be6: ;
    return ecx;
    return eax;
}
