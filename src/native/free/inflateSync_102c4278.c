/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c4278.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "inflateSync_102c4278.h"
#include "inflateReset_102c3d20.h"

uint32_t inflateSync(unsigned char *self, uint32_t saved_ebp, uint32_t saved_ebx, uint32_t saved_edi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
const unsigned char *arg_slot = pnx_sp0 + (4);
    uint32_t eax;
    uint32_t edx;

    if ((uint32_t)(uintptr_t)(self) == 0u)
    {
        eax = 0xFFFFFFFEu;
        *out_ebx = saved_ebx;
        *out_esi = saved_esi;
        *out_edi = saved_edi;
        *out_ebp = saved_ebp;
        return eax;
    }

    uint32_t state_obj = xi_ld32(self + (28));
    if (state_obj == 0u)
    {
        eax = 0xFFFFFFFEu;
        *out_ebx = saved_ebx;
        *out_esi = saved_esi;
        *out_edi = saved_edi;
        *out_ebp = saved_ebp;
        return eax;
    }

    if (xi_ld32(XI_PTR(unsigned char *, state_obj) + (0)) != 0xDu)
    {
        xi_st32(XI_PTR(unsigned char *, state_obj) + (0), (uint32_t)(0xDu));
        state_obj = xi_ld32(self + (28));
        xi_st32(XI_PTR(unsigned char *, state_obj) + (4), (uint32_t)(0u));
    }

    uint32_t count = xi_ld32(self + (4));
    arg_0x4 = (uint32_t)(count);

    if (count == 0u)
    {
        eax = 0xFFFFFFFBu;
        *out_ebx = saved_ebx;
        *out_esi = saved_esi;
        *out_edi = saved_edi;
        *out_ebp = saved_ebp;
        return eax;
    }

    uint32_t ecx = xi_ld32(self + (28));
    uint32_t ebx = xi_ld32(self + (0));
    uint32_t edi = ebx;
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));

    uint32_t remaining = count;

    while (eax < 4u)
    {
        uint32_t dl = xi_ld8(XI_PTR(unsigned char *, edi) + (0)) & 0xFFu;
        uint32_t table_byte = xi_ld8(XI_PTR(unsigned char *, 0x10342f84u + eax)) & 0xFFu;

        if (dl == table_byte)
        {
            eax = eax + 1u;
        }
        else if (dl == 0u)
        {
            edx = 4u;
            edx = edx - eax;
            eax = edx;
        }
        else
        {
            eax = 0u;
        }

        edi = edi + 1u;
        remaining = remaining - 1u;
        arg_0x4 = (uint32_t)(remaining);

        if (remaining == 0u)
        {
            break;
        }
    }

    edx = edi;
    xi_st32(self + (0), (uint32_t)(edi));
    edx = edx - ebx;
    xi_st32(self + (8), (uint32_t)(xi_ld32(self + (8)) + edx));

    edx = arg_0x4;
    xi_st32(self + (4), (uint32_t)(edx));

    xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(eax));

    if (eax != 4u)
    {
        eax = 0xFFFFFFFDu;
        *out_edx = edx;
        *out_ebx = saved_ebx;
        *out_esi = saved_esi;
        *out_edi = saved_edi;
        *out_ebp = saved_ebp;
        return eax;
    }

    uint32_t saved_edi_local = xi_ld32(self + (8));
    uint32_t saved_ebx_local = xi_ld32(self + (20));

    *out_edx = edx;
    inflateReset((uint32_t)(uintptr_t)(self), eax, (pnx_sp0_src - 0x18u));

    eax = xi_ld32(self + (28));
    xi_st32(self + (8), (uint32_t)(saved_edi_local));
    xi_st32(self + (20), (uint32_t)(saved_ebx_local));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(7u));

    eax = 0u;

    *out_ebx = saved_ebx;
    *out_esi = saved_esi;
    *out_edi = saved_edi;
    *out_ebp = saved_ebp;
    return eax;
    return eax;
}
