/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10292150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqIOSwapBytes_10292150.h"
#include "sq_debug_printf_102858b0.h"

void sqIOSwapBytes(unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg2 <= 1u)
    {
        eax = in_eax;
    }
    else
    {
        if (arg2 & 1u)
        {
            *out_eax = in_eax;
            *out_ecx = (uint32_t)(uintptr_t)(self);
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = sq_debug_printf(0x103b27fcu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t2 = (*out_ecx);
            t3 = (*out_edx);
            pnx_esp = pnx_sp0_src - 0x10u;
            sq_debug_printf(0x103bb0ccu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        }
        if (arg_0xc == 0u)
        {
            eax = arg2 >> 1u;
        }
        else
        {
            edx = arg_0xc;
            t4 = arg_0x4;
            arg_0xc = (uint32_t)(t4);
            arg_0x4 = (uint32_t)(edx);
            ecx = t4;
            ebp = arg2 - t4;
            edi = t4;
            loc_4 = arg2 - t4;
L_102921ad: ;
            if (arg2 >> 1u != 0u)
            {
                ebx = arg2;
                ebp = ebp + ecx;
                esi = 0u;
L_102921b5: ;
                t5 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                t6 = xi_ld8(XI_PTR(unsigned char *, ebp + edi - esi - 1u));
                xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t6));
                xi_st8(XI_PTR(unsigned char *, ebp + edi - esi - 1u), (uint8_t)((uint8_t)t5));
                if (esi + 1u < arg2 >> 1u)
                {
                    ecx = ecx + 1u;
                    edx = (edx & 0xffffff00u) | t5;
                    ebx = (ebx & 0xffffff00u) | t6;
                    esi = esi + 1u;
                    goto L_102921b5;
                }
                ecx = arg_0xc;
                ebp = loc_4;
            }
            t7 = arg_0x4;
            arg_0xc = (uint32_t)(arg2 + ecx);
            arg_0x4 = (uint32_t)(t7 - 1u);
            if (t7 != 1u)
            {
                ecx = arg2 + ecx;
                edx = t7 - 1u;
                goto L_102921ad;
            }
            eax = arg2 >> 1u;
        }
    }
    return;
}
