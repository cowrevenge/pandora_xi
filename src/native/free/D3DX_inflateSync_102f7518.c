/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f7518.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_inflateSync_102f7518.h"
#include "D3DX_inflateReset_102f6fbf.h"

uint32_t D3DX_inflateSync(unsigned char *self, uint32_t edx, uint32_t entry_ebp, uint32_t entry_ebx, uint32_t entry_edi, uint32_t entry_edx, uint32_t entry_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
if ((uint32_t)(uintptr_t)(self) == 0u)
    {
        *out_ebx = entry_ebx;
        *out_esi = entry_esi;
        *out_edi = entry_edi;
        *out_ebp = entry_ebp;
        *out_edx = entry_edx;
        return 0xFFFFFFFEu;
    }

    uint32_t state = xi_ld32(self + (28));
    if (state == 0u)
    {
        *out_ebx = entry_ebx;
        *out_esi = entry_esi;
        *out_edi = entry_edi;
        *out_ebp = entry_ebp;
        *out_edx = entry_edx;
        return 0xFFFFFFFEu;
    }

    if (xi_ld32(XI_PTR(unsigned char *, state) + (0)) != 0xDu)
    {
        xi_st32(XI_PTR(unsigned char *, state) + (0), (uint32_t)(0xDu));
        xi_st32(XI_PTR(unsigned char *, state) + (4), (uint32_t)(0u));
    }

    uint32_t count = xi_ld32(self + (4));
    arg_0x4 = (uint32_t)(count);

    if (count == 0u)
    {
        *out_ebx = entry_ebx;
        *out_esi = entry_esi;
        *out_edi = entry_edi;
        *out_ebp = entry_ebp;
        *out_edx = entry_edx;
        return 0xFFFFFFFBu;
    }

    uint32_t ptr = xi_ld32(self + (0));
    uint32_t cur = ptr;
    uint32_t idx = xi_ld32(XI_PTR(unsigned char *, state) + (4));

    while (count != 0u)
    {
        if (idx >= 4u)
        {
            break;
        }

        uint32_t dl = xi_ld8(XI_PTR(unsigned char *, cur) + (0));
        uint32_t tb = xi_ld8(XI_PTR(unsigned char *, 0x103488f8u + idx));

        if (dl == tb)
        {
            idx = idx + 1u;
        }
        else if (dl == 0u)
        {
            uint32_t edx = 4u - idx;
            idx = edx;
        }
        else
        {
            idx = 0u;
        }

        cur = cur + 1u;
        count = count - 1u;
    }

    uint32_t delta = cur - ptr;
    xi_st32(self + (8), (uint32_t)(xi_ld32(self + (8)) + delta));

    xi_st32(self + (0), (uint32_t)(cur));
    xi_st32(self + (4), (uint32_t)(count));
    xi_st32(XI_PTR(unsigned char *, state) + (4), (uint32_t)(idx));

    if (idx != 4u)
    {
        *out_ebx = entry_ebx;
        *out_esi = entry_esi;
        *out_edi = entry_edi;
        *out_ebp = entry_ebp;
        *out_edx = count;
        return 0xFFFFFFFDu;
    }

    uint32_t saved_edi = xi_ld32(self + (8));
    uint32_t saved_ebx = xi_ld32(self + (20));

    D3DX_inflateReset((uint32_t)(uintptr_t)(self), 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx);

    uint32_t state2 = xi_ld32(self + (28));

    xi_st32(self + (8), (uint32_t)(saved_edi));
    xi_st32(self + (20), (uint32_t)(saved_ebx));
    xi_st32(XI_PTR(unsigned char *, state2) + (0), (uint32_t)(7u));

    *out_ebx = entry_ebx;
    *out_esi = entry_esi;
    *out_edi = entry_edi;
    *out_ebp = entry_ebp;
    return 0u;
    return 0u;
}
