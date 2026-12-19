/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007d390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_colonizationmap_1007d390.h"
#include "YkWndConquestMain_Open_101e7980.h"

uint32_t cmd_colonizationmap(uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((XI_GLOBAL(uint32_t, 0x10663648u)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663648u));
        if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) != 0u)
            {
                edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
            }
            else
            {
                edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
                t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (246608));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                (YkWndConquestMain_Open(0u, XI_CAST(unsigned char *, ecx), 3u, t1, in_ebx, in_edi, edx, in_esi, in_zf, in_ebp, in_ebx, in_edi, in_esi, 3u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t2 = (*out_edx);
                edx = t2;
            }
        }
    }
    *out_edx = edx;
    return arg3;
    return eax;
}
