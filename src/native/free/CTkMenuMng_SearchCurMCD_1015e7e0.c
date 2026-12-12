/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015e7e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_SearchCurMCD_1015e7e0.h"
#include "CTkMenuMng_fn_10126510_10126510.h"
#include "CTkMenuMng_fn_10126550_10126550.h"

uint32_t CTkMenuMng_SearchCurMCD(unsigned char *self, uint32_t sp0)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t next = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
const unsigned char *local = pnx_sp0 + (-4);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    next = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((CTkMenuMng_fn_10126510((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u)));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(next));

    if (next == 0u)
    {
        return 0u;
    }

    for (;;)
    {
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        uint32_t node = CTkMenuMng_fn_10126550((uint32_t)(uintptr_t)(local), 0u);

        int cont = 0;

        if ((xi_ld8(XI_PTR(unsigned char *, node) + (52)) & 1u) != 0u)
        {
            if (xi_ld8(XI_PTR(unsigned char *, node) + (152)) == 0u)
            {
                cont = 1;
            }
            else
            {
                if (xi_ld8(XI_PTR(unsigned char *, node) + (110)) != 0u)
                {
                    cont = 1;
                }
                else if (xi_ld8(XI_PTR(unsigned char *, node) + (112)) != 0u)
                {
                    cont = 1;
                }
                else if (xi_ld32(XI_PTR(unsigned char *, node) + (16)) != 0xEu)
                {
                    return node;
                }
                else
                {
                    cont = 1;
                }
            }
        }
        else
        {
            if (xi_ld8(XI_PTR(unsigned char *, node) + (110)) != 0u)
            {
                cont = 1;
            }
            else if (xi_ld8(XI_PTR(unsigned char *, node) + (112)) != 0u)
            {
                cont = 1;
            }
            else if (xi_ld32(XI_PTR(unsigned char *, node) + (16)) != 0xEu)
            {
                return node;
            }
            else
            {
                cont = 1;
            }
        }

        if (!cont)
        {
            return node;
        }

        next = xi_ld32(pnx_sp0 + (-4));
        if (next == 0u)
        {
            return 0u;
        }
    }
    return 0u;
}
