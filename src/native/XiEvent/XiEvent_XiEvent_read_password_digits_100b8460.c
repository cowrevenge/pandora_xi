/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b8460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_XiEvent_read_password_digits_100b8460.h"

uint32_t XiEvent_XiEvent_read_password_digits(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax = in_eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    if (arg2 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x2cu);
        t1 = pnx_gcall_at(pnx_esp, 0x10087d10u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_esi));
        t2 = (*out_edx);
        if ((uint8_t)t1 == 0u)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            edx = t2;
            if (xi_ld32(pnx_sp0 + (-24)) == 0u)
            {
                eax = xi_ld32(pnx_sp0 + (-24));
            }
            else
            {
                eax = xi_ld32(pnx_sp0 + (-24));
                XI_GLOBAL(uint32_t, 0x10489938u) = (uint32_t)(eax);
;
                XI_GLOBAL(uint32_t, 0x10489934u) = (uint32_t)(arg1);
;
                t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (28));
                XI_GLOBAL(uint32_t, 0x1048993cu) = (uint32_t)(t3);
;
                edx = t3;
            }
        }
    }
    XI_GLOBAL(uint8_t, 0x10489940u) = (uint8_t)(0u);
;
    *out_edx = edx;
    return (uint32_t)(eax);
}
