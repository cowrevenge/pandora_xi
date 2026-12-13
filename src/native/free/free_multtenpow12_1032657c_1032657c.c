/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032657c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_multtenpow12_1032657c_1032657c.h"
#include "free_ld12mul_1032635c_1032635c.h"

void free_multtenpow12_1032657c(uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    if (arg_0x8 != 0u)
    {
        sf = (int32_t)arg_0x8 < 0;
        if (!sf)
        {
            ebx = 0x103d38b0u;
        }
        else
        {
            t1 = -arg_0x8;
            arg_0x8 = (uint32_t)(t1);
            ebx = 0x103d3a10u;
        }
        if (arg3 == 0u)
        {
            xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)(0u));
        }
        if (arg_0x8 != 0u)
        {
            xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
            edx = in_edx;
L_103265b6: ;
            t2 = arg_0x8;
            arg_0x8 = (uint32_t)((uint32_t)((int32_t)t2 >> 3u));
            if ((t2 & 7u) == 0u)
            {
                ebx = ebx + 0x54u;
            }
            else
            {
                eax = t2 & 7u;
                ebx = ebx + 0x54u;
                if (xi_ld16(XI_PTR(unsigned char *, eax * 0xcu + ebx)) < 0x8000u)
                {
                    esi = eax * 0xcu + ebx;
                    eax = eax * 3u;
                }
                else
                {
                    esi = eax * 0xcu + ebx;
                    eax = eax * 3u;
                    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
                    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
                    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
                    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
                    xi_st32(pnx_sp0 + (-14), (uint32_t)(xi_ld32(pnx_sp0 + (-14)) - 1u));
                    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
                }
                xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-20)));
                (free_ld12mul_1032635c(0u, XI_CAST(unsigned char *, 0u), arg1, esi, ebx, 0u, edi, edx, esi, ebx, edi, esi, arg1, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
                t3 = machine_edx;
                edx = t3;
            }
            if (arg_0x8 != 0u) goto L_103265b6;
        }
    }
    return;
}
