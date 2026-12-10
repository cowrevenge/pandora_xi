/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030fe80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "buffer_has_png_signature_1030fe80.h"

void buffer_has_png_signature(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x8, uint32_t arg_0xa)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x474e5089u));
    if ((int32_t)arg_0x8 >= 5)
    {
        ecx = arg_0x8;
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) != 0x474e5089u)
        {
            xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
            eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
            ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
            ebp = 4u;
            esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
L_1030feb7: ;
            t1 = xi_ld8(XI_PTR(unsigned char *, arg1 + eax - (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            t2 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)(t1 - t2)));
            if (ebp != 1u)
            {
                eax = eax + 1u;
                ebx = (ebx & 0xffffff00u) | (uint8_t)(t1 - t2);
                ebp = ebp - 1u;
                esi = esi + 1u;
                goto L_1030feb7;
            }
            xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0x474e5089u));
            if ((int32_t)(uint32_t)((int32_t)(ecx - 4u) >> 1u) <= 0)
            {
                eax = ecx - 4u & 1u;
                ecx = (uint32_t)((int32_t)(ecx - 4u) >> 1u);
                edx = arg1 + 4u;
            }
            else
            {
                eax = ecx - 4u & 1u;
                ecx = (uint32_t)((int32_t)(ecx - 4u) >> 1u);
                edx = arg1 + 4u;
                esi = arg_0x8;
                edi = arg1 - ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8)));
L_1030fede: ;
                t3 = arg_0xa;
                xi_st16(XI_PTR(unsigned char *, edx) + (0), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, edx) + (0)) ^ t3)));
                arg_0x8 = (uint32_t)(esi * 0x19660du);
                if (ecx != 1u)
                {
                    ecx = ecx - 1u;
                    edx = edx + 2u;
                    esi = esi * 0x19660du;
                    edi = (edi & 0xffff0000u) | t3;
                    goto L_1030fede;
                }
                ecx = ecx - 1u;
                edx = edx + 2u;
            }
            if (eax != 0u)
            {
                xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edx) + (0)) ^ arg_0xa));
            }
        }
    }
    return;
}
