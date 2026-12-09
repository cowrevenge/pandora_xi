/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e8200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestPow_OnInitialUpdatePrimitive_101e8200.h"

void YkWndConquestPow_OnInitialUpdatePrimitive(uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;

    XI_GLOBAL(uint32_t, 0x10663644u) = (uint32_t)(arg2);
;
    if (arg2 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        eax = 0x10381833u;
        edx = arg2 + 0x24u;
L_101e8216: ;
        if (!(xi_ld8(XI_PTR(unsigned char *, edx) + (0)) & 1u))
        {
            xi_st8(XI_PTR(unsigned char *, eax) + (-2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (-2)) & 0xfdu));
            xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)(0xffu));
        }
        else
        {
            xi_st8(XI_PTR(unsigned char *, eax) + (-2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (-2)) | 2u));
            xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)(0x16u));
        }
        t1 = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(t1 >> 1u & 7u));
        if ((int8_t)(t1 >> 1u & 7u) <= 3)
        {
            ecx = (t1 >> 1u & 0xffffff00u) | (t1 >> 1u & 7u);
        }
        else
        {
            ecx = (t1 >> 1u & 0xffffff00u) | (t1 >> 1u & 7u);
            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(4u));
        }
        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (0)) + 9u)));
        if ((int32_t)(eax + 0x20u) < (int32_t)0x10381b73u)
        {
            eax = eax + 0x20u;
            edx = edx + 0xcu;
            goto L_101e8216;
        }
        eax = eax + 0x20u;
        edx = edx + 0xcu;
    }
    *out_edx = edx;
    return;
}
