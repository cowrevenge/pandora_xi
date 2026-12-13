/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020b330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SetTitleStr_1020b330.h"
#include "fn_10312031_10312031.h"

void SetTitleStr(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c;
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
        if ((int32_t)(arg2 - 1u) < 0)
        {
            eax = arg2;
        }
        else
        {
            edx = arg1;
            esi = arg1 + arg2 * 0x54u - 0xcu;
            edi = arg2;
L_1020b358: ;
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 1u)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                    goto L_1020b375;
                }
                if ((XI_GLOBAL(uint32_t, 0x106644e4u)) == 0u) goto L_1020b38f;
                ecx = (XI_GLOBAL(uint32_t, 0x106644e4u));
                t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
                ecx = t1;
                loc_c = t1;
L_1020b37e: ;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                t3 = fn_10312031(0u, XI_CAST(unsigned char *, eax + 4u), 0x10385a20u, loc_c, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
                t4 = in_edx;
                eax = t3;
                edx = t4;
            }
L_1020b38f: ;
            if (edi != 1u)
            {
                esi = esi - 0x54u;
                edi = edi - 1u;
                goto L_1020b358;
            }
        }
    }
    return;
L_1020b375: ;
    if (ecx != 2u) goto L_1020b38f;
    t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (72));
    edx = t2;
    loc_c = t2;
    goto L_1020b37e;
}
