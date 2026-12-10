/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_CandidatesCtor_101b9230.h"
#include "TextInputFiles_StringListCtor_101a1400.h"

uint32_t TextInputFiles_CandidatesCtor(unsigned char *self)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edx;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st8(self + (1), (uint8_t)(0u));
    xi_st8(self + (2), (uint8_t)(0u));
    xi_st8(self + (3), (uint8_t)(0u));
    xi_st8(self + (4), (uint8_t)(0u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xau);
    edx = 0xcu;
L_101b9249: ;
    xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)(0u));
    if (edx != 1u)
    {
        ecx = ecx + 4u;
        edx = edx - 1u;
        goto L_101b9249;
    }
    xi_st32(self + (56), (uint32_t)(0u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x42u);
    edx = 0xcu;
L_101b9265: ;
    xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)(0u));
    if (edx != 1u)
    {
        ecx = ecx + 4u;
        edx = edx - 1u;
        goto L_101b9265;
    }
    xi_st32(self + (112), (uint32_t)(0u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x76u);
    edx = 0xcu;
L_101b9281: ;
    xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)(0u));
    if (edx != 1u)
    {
        ecx = ecx + 4u;
        edx = edx - 1u;
        goto L_101b9281;
    }
    edx = edx - 1u;
    xi_st32(self + (164), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (TextInputFiles_StringListCtor((uint32_t)(uintptr_t)(self + 0xa8u), &pnx_callee_eax), 0u);
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
