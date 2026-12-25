/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fbc30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_do_DebugReqCharSend_100fbc30.h"
#include "DebugReqCharSend_100fc830.h"

uint32_t send_do_DebugReqCharSend(uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld16(XI_PTR(unsigned char *, arg3) + (8)) < 0x900u)
    {
        edx = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
        goto L_100fbc44;
    }
    edx = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
    *out_edx = edx;
    return in_eax & 0xffffff00u;
L_100fbc44: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (48)) & 7u) == 1u)
    {
        ebx = in_ebx;
        esi = arg1 + (uint16_t)edx * 8u + 0x3c43cu;
        goto L_100fbc69;
    }
    eax = (xi_ld8(XI_PTR(unsigned char *, arg3) + (48)) & 7u) - 1u;
    esi = arg1 + (uint16_t)edx * 8u + 0x3c43cu;
    if (eax != 6u)
    {
        ebx = (in_ebx & 0xffffff00u) | 7u;
        goto L_100fbc6b;
    }
    ebx = (in_ebx & 0xffffff00u) | 7u;
L_100fbc69: ;
    ebx = (ebx & 0xffffff00u) | 0x17u;
L_100fbc6b: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == xi_ld32(XI_PTR(unsigned char *, arg3) + (4)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        ecx = arg1;
        ebp = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        ebp = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
        if (eax == 0u)
        {
            ecx = arg1;
        }
        else
        {
            if (eax == 0xffffffffu)
            {
                ecx = arg1;
            }
            else
            {
                if (xi_ld8(XI_PTR(unsigned char *, arg3) + (10)) == (uint8_t)ebx)
                {
                    ecx = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (10));
                }
                else
                {
                    ecx = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (10));
                    t1 = (ecx & 0xffff0000u) | (uint8_t)ecx;
                    t2 = (t1 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (4));
                    *out_eax = eax;
                    *out_ecx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                    t3 = DebugReqCharSend(XI_CAST(unsigned char *, (*out_ecx)), edx, ebp, eax, t2, t1, edx, (pnx_esp - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t4 = (*out_ecx);
                    eax = t3;
                    ecx = t4;
                }
            }
        }
    }
    t5 = (eax & 0xffff0000u) | (uint8_t)ebx;
    if ((uint16_t)t5 == (uint16_t)(t5 & ((ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (4)))))
    {
        eax = t5;
        edx = t5 & ((ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (4)));
    }
    else
    {
        eax = t5;
        edx = t5 & ((ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (4)));
        ebp = (ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (4));
        if ((uint8_t)ebx == (xi_ld8(XI_PTR(unsigned char *, arg3) + (10)) & (uint8_t)ebx))
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (10));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (10));
            if ((uint8_t)eax != 0x20u)
            {
                t6 = (edx & 0xffff0000u) | (uint8_t)eax;
                t7 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
                t8 = (t6 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                *out_edx = t8;
                t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                pnx_esp = pnx_sp0_src - 0x10u;
                t10 = DebugReqCharSend(XI_CAST(unsigned char *, (*out_ecx)), t8, t7, t9, ebp, t6, edx, (pnx_esp - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t11 = (*out_edx);
                eax = t10;
                edx = t11;
            }
        }
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (10)) & 0x20u) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (10));
        goto L_100fbcef;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (10));
    xi_st16(XI_PTR(unsigned char *, esi) + (4), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0xffffffffu));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100fbcef: ;
    xi_st16(XI_PTR(unsigned char *, esi) + (4), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (4)) | (uint8_t)eax));
    t12 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t12));
    *out_edx = edx;
    return (eax & 0xffff0000u) | 1u;
    return eax;
}
