/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102abdc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshTriStrip_a_102abdc0.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sq_debug_printf_102858b0.h"

void game_in_file_sqshTriStrip_a(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0xc)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    eax = 0u;
    ecx = arg_0xc - ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)));
L_102abdda: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), (uint32_t)(t1));
    xi_st32(XI_PTR(unsigned char *, arg1 + eax * 4u), (uint32_t)(0xffffffffu));
    if ((int32_t)(eax + 1u) < 3)
    {
        eax = eax + 1u;
        goto L_102abdda;
    }
    if (xi_ld32(pnx_sp0 + (-12)) != xi_ld32(pnx_sp0 + (-8)))
    {
        ecx = xi_ld32(pnx_sp0 + (-12));
        edx = xi_ld32(pnx_sp0 + (-8));
        if (ecx != xi_ld32(pnx_sp0 + (-4)))
        {
            eax = xi_ld32(pnx_sp0 + (-4));
            if (edx != eax)
            {
                xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
                eax = 0u;
L_102abe23: ;
                t2 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
                arg_0xc = (uint32_t)(eax + 1u);
                t3 = xi_divs(eax + 1u, 3u);
                t4 = xi_mods(eax + 1u, 3u);
                if ((int32_t)t2 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t4 * 4u - 0xcu)))
                {
                    eax = t3;
                    ecx = t2;
                    edx = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t4 * 4u - 0xcu));
                    ebp = ecx;
                    edi = edx;
                }
                else
                {
                    eax = t3;
                    ecx = t2;
                    edx = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t4 * 4u - 0xcu));
                    ebp = edx;
                    edi = ecx;
                }
                if (xi_ld32(XI_PTR(unsigned char *, arg4 + edi * 4u)) == 0u) goto L_102abe59;
                esi = xi_ld32(XI_PTR(unsigned char *, arg4 + edi * 4u));
L_102abe4d: ;
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == ebp) goto L_102abe7e;
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) != 0u)
                {
                    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
                    goto L_102abe4d;
                }
L_102abe59: ;
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0x363u));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103be980u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-8)));
                t5 = sqMemPoolAlloc(0u, 1u, 0x10u, 0x103be980u, 0x363u, in_df, eax, ebp, in_ebx, ecx, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
                if (xi_ld32(XI_PTR(unsigned char *, arg4 + edi * 4u)) != 0u)
                {
                    eax = t5;
                    ecx = xi_ld32(XI_PTR(unsigned char *, arg4 + edi * 4u));
                    xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(ecx));
                    xi_st32(XI_PTR(unsigned char *, arg4 + edi * 4u), (uint32_t)(eax));
                }
                else
                {
                    eax = t5;
                    ecx = xi_ld32(XI_PTR(unsigned char *, arg4 + edi * 4u));
                    xi_st32(XI_PTR(unsigned char *, arg4 + edi * 4u), (uint32_t)(eax));
                    xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(ecx));
                }
                xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0xffffffffu));
                xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(arg2));
                xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(ebp));
L_102abeb0: ;
                if ((int32_t)arg_0xc < 3)
                {
                    eax = arg_0xc;
                    goto L_102abe23;
                }
            }
        }
    }
    return;
L_102abe7e: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0xffffffffu)
    {
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103beb18u));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-24)));
        (sq_debug_printf(0x103beb18u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(arg2));
    goto L_102abeb0;
}
