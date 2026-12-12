/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f68f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndList_OnUpdatePrimitive_101f68f0.h"

uint32_t YkWndList_OnUpdatePrimitive(unsigned char *self, uint32_t sp0, uint32_t eax, uint32_t edi, uint32_t edx, uint32_t entry_edi, uint32_t entry_esi, uint32_t esi, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
/* Original reads [esi + 8] before touching the local buffer. */
    const uint32_t ecx1 = xi_ld32(self + (8));

    /* Local buffer at (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), 8 bytes. */
    const unsigned char *buf = pnx_sp0 - (8);
    /* mov word ptr [esp + 0xc], di ... four zero words. */
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));

    /* Prepare registers as the original has them at the first call. */
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = 0u;
    *out_eax = (uint32_t)(uintptr_t)(buf);
    /* in_edx is left as it was on entry, matching the original. */

    ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)(buf));

    /* After the first call, read the two 16-bit results from the buffer. */
    const uint16_t w0 = (uint16_t)xi_ld16(pnx_sp0 + (-8));
    const uint16_t w1 = (uint16_t)xi_ld16(pnx_sp0 + (-6));

    /* mov dx, word ptr [esp + 0xa] leaves the high half of edx unchanged. */
    *out_edx = (in_edx & 0xFFFF0000u) | (uint32_t)w1;

    /* mov word ptr [esi + 0x28], cx */
    xi_st16(self + (40), (uint16_t)(w0));

    /* Prepare registers as the original has them at the second call. */
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edi = 0u;
    *out_esi = (uint32_t)(uintptr_t)(self);

    /* mov word ptr [esi + 0x2a], dx */
    xi_st16(self + (42), (uint16_t)(w1));

    ((uint32_t (*)(uint32_t))(uintptr_t)0x101f6720u)(0u);

    /* Original restores esi and edi from the stack before returning. */
    *out_esi = entry_esi;
    *out_edi = entry_edi;

    /* eax and edx are whatever the second callee left in them. */
    return in_eax;
    return 0u;
}
