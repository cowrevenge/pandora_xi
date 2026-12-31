/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a9fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqVtx_PackFloatsToBytes_102a9fd0.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"

uint32_t SqVtx_PackFloatsToBytes(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
double d4;
    uint32_t eax = 0u;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg1 != 0u)
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + arg2 * 4u + 0x54u));
        if (xi_ld32(XI_PTR(unsigned char *, arg1 + arg2 * 4u + 0x54u)) != 0u)
        {
            esi = t1;
            loc_8 = t1;
            t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) << 2u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t3 = sqMemPoolAlloc(0u, 0x29au, 1u, t2, 0x103be750u, in_df, in_ebp, ebx, edi, esi, edi, esi, (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) <= 0)
            {
                ecx = 0u;
                edx = t3;
                goto L_102aa08e;
            }
            ecx = 0u;
            edx = t3;
            loc_4 = t3;
            loc_c = 0u;
L_102aa024: ;
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + arg2 * 4u + 0x18u)) <= 0)
            {
                loc_10 = 0u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1 + arg2 * 4u + 0x18u));
                edx = eax * (uint32_t)(uintptr_t)(ecx);
                ebx = eax;
                esi = esi + eax * (uint32_t)(uintptr_t)(ecx) * 4u;
                edi = 0u;
                loc_10 = 0u;
L_102aa040: ;
                *out_edx = edx;
                d4 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) * (double)(XI_GLOBAL(float, 0x10329a20u)));
                xi_fpush(pnx_st, pnx_top, d4);
                pnx_esp = pnx_sp0_src - 0x8u;
                t5 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                t6 = (*out_edx);
                t7 = loc_10 | (uint32_t)(int8_t)t5 << (edi & 0x1fu);
                if (ebx != 1u)
                {
                    eax = (uint32_t)(int8_t)t5 << (edi & 0x1fu);
                    ecx = t7;
                    edx = t6;
                    ebx = ebx - 1u;
                    esi = esi + 4u;
                    edi = edi + 8u;
                    loc_10 = t7;
                    goto L_102aa040;
                }
                loc_10 = t7;
                ecx = loc_c;
                edx = loc_4;
                esi = loc_8;
            }
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(ecx) * 4u + edx), (uint32_t)(loc_10));
            if ((int32_t)(ecx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (20)))
            {
                loc_c = (uint32_t)(uintptr_t)(ecx) + 1u;
                ecx = ecx + 1u;
                goto L_102aa024;
            }
            ecx = ecx + 1u;
L_102aa08e: ;
            xi_st32(XI_PTR(unsigned char *, arg1 + arg2 * 4u + 0x54u), (uint32_t)(edx));
            xi_st32(XI_PTR(unsigned char *, arg1 + arg2 * 4u + 0x18u), (uint32_t)(1u));
            pnx_esp = pnx_sp0_src - 0x1cu;
            sqMemFree(esi, 0x103be750u, 0x2a4u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        }
    }
    return (uint32_t)(eax);
}
