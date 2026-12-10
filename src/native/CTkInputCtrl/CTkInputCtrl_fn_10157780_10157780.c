/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10157780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_fn_10157780_10157780.h"

void CTkInputCtrl_fn_10157780(struct CTkInputCtrl *self, uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;

    self->field_0x6c = (uint32_t)(0u);
;
    self->field_0x70 = (uint32_t)(0u);
;
    if (arg1 == 0u)
    {
        eax = 0u;
    }
    else
    {
        if ((int32_t)arg2 > 2)
        {
            eax = 0u;
        }
        else
        {
            if ((int32_t)arg2 <= 0)
            {
                eax = 0u;
            }
            else
            {
                eax = 0u;
                ecx = (uint32_t)(uintptr_t)(self) + 0x6cu;
L_101577a3: ;
                t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + eax * 4u));
                xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t1));
                if ((int32_t)(eax + 1u) < (int32_t)arg2)
                {
                    eax = eax + 1u;
                    ecx = ecx + 4u;
                    goto L_101577a3;
                }
                eax = eax + 1u;
            }
        }
    }
    return;
}
