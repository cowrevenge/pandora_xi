/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_fn_10071a30_10071a30.h"

uint32_t YmScheduler_fn_10071a30(struct YmScheduler *self, uint32_t eax, uint32_t in_edx, uint32_t *out_edx)
{
const uint32_t ecx = (uint32_t)(uintptr_t)(self) + 0x30u;
    const uint32_t flag = xi_ld8(XI_PTR(unsigned char *, ecx) + (28));

    /* mov al, byte ptr [ecx + 0x1c] */
    eax = (eax & 0xFFFFFF00u) | flag;

    if (flag != 0u)
    {
        /* mov eax, dword ptr [ecx + 0x14] */
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (20));

        /* mov byte ptr [ecx + 0x1c], 0 */
        xi_st8(XI_PTR(unsigned char *, ecx) + (28), (uint8_t)(0u));

        /* sub eax, ecx */
        eax -= ecx;

        /* mov dword ptr [ecx + 0x14], eax */
        xi_st32(XI_PTR(unsigned char *, ecx) + (20), (uint32_t)(eax));

        /* mov eax, dword ptr [ecx + 0x18] */
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (24));

        /* sub eax, ecx */
        eax -= ecx;

        /* mov dword ptr [ecx + 0x18], eax */
        xi_st32(XI_PTR(unsigned char *, ecx) + (24), (uint32_t)(eax));
    }

    *out_edx = in_edx;
    return eax;
    return eax;
}
