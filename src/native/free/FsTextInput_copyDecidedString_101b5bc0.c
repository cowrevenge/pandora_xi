/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b5bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_copyDecidedString_101b5bc0.h"
#include "FsPhraseConstructor_getIndexedStringLen_101ac200.h"
#include "FsTextInput_GetActiveBuffer_101ac1b0.h"
#include "TextInputFiles_Nop_101908d0.h"

uint32_t FsTextInput_copyDecidedString(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(self + (61704)) == 1u) goto L_101b5c14;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((FsTextInput_GetActiveBuffer((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), &pnx_callee_eax), 0u));
    t2 = machine_edx;
    t3 = (uint32_t)(uintptr_t)((FsPhraseConstructor_getIndexedStringLen((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), &pnx_callee_eax), 0u));
    if (t3 == 0u) goto L_101b5c0a;
    eax = t3;
    esi = t1;
    if (esi == 0u) goto L_101b5c0a;
    edi = arg1;
    ecx = eax >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = eax & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, arg1 + eax), (uint8_t)(0u));
    *out_edx = arg1;
    return eax;
L_101b5c0a: ;
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0u));
    *out_edx = arg1;
    return 0u;
L_101b5c14: ;
    *out_eax = in_eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t4 = (TextInputFiles_Nop(), 0u);
    t5 = machine_edx;
    *out_edx = t5;
    return 0xffffffffu;
    return eax;
}
