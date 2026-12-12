/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015bdb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_CTkItemData_do_GetItemDataMenber_1015bdb0.h"

void CTkItemData_CTkItemData_do_GetItemDataMenber(struct CTkItemData *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg1 == 0u)
    {
        eax = in_eax;
    }
    else
    {
        t1 = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1015b9e0u)(t1);
        if (t2 == 0u)
        {
            eax = t2;
        }
        else
        {
            esi = t2;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
            t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101cbbe0u)(arg1, arg6);
            *out_eax = arg2;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
            t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1015b580u)(arg2, arg3, arg4, t3, arg5, arg7);
            eax = t4;
        }
    }
    return;
}
