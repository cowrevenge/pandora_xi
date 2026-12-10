/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10325709.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_store_number_10325709_10325709.h"

void free_store_number_10325709(uint32_t *arg0_addr, uint32_t *pptr, uint32_t *pcount, uint32_t ebp, uint32_t ebx, uint32_t edi, uint32_t esi)
{
    uint32_t ecx = 0u;
    uint32_t eax = 0u;
ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(pptr) + 0u))));
    for (;;)
    {
        /* cmp dword ptr [esi], 1 ; jbe exit  (unsigned) */
        if ((*(uint32_t *)((char *)(pcount) + 0u)) <= 1u)
            break;

        int32_t value = (int32_t)(*(uint32_t *)((char *)(arg0_addr) + 0u));

        /* idiv ebx with ebx = 10, dividend sign-extended from eax */
        int32_t quotient  = value / 10;
        int32_t remainder = value % 10;

        /* add dl, 0x30 ; mov byte ptr [ecx], dl */
        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)((uint8_t)remainder + 0x30u)));

        /* inc ecx */
        ecx = ecx + 1u;

        /* second idiv uses the same reloaded value; quotient is stored back to [ebp+8] */
        quotient = value / 10;

        /* dec dword ptr [esi] */
        *(uint32_t *)((char *)(pcount) + 0u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(pcount) + 0u)) - 1u);
;

        /* mov dword ptr [ebp + 8], eax */
        *(uint32_t *)((char *)(arg0_addr) + 0u) = (uint32_t)((uint32_t)quotient);
;

        /* test eax, eax ; jg loop  (signed) */
        if (quotient <= 0)
            break;
    }

    /* mov eax, dword ptr [edi] */
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(pptr) + 0u))));
    /* mov dword ptr [edi], ecx */
    *(uint32_t *)((char *)(pptr) + 0u) = (uint32_t)(ecx);
;

    /* dec ecx */
    ecx = ecx - 1u;

    /* reverse the bytes that were written (including the original no-digit edge case) */
    for (;;)
    {
        uint8_t bl = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        uint8_t dl = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));

        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(bl));
        ecx = ecx - 1u;

        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(dl));
        eax = eax + 1u;

        /* cmp eax, ecx ; jb loop  (unsigned) */
        if (!(eax < ecx))
            break;
    }
}
