/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10110970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSlot_ParseLine_10110970.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"
#include "FDtSubSlot_fn_10110bc0_10110bc0.h"
#include "GNString_GetAt_10109570.h"
#include "fn_103128b2_103128b2.h"

uint32_t FDtSlot_ParseLine(unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((uint16_t)arg3 < 5u)
    {
        edx = in_edx;
    }
    else
    {
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        t1 = GNString_GetAt(XI_CAST(unsigned char *, arg2), 0x1036bf9cu, (*out_ebx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (t1 != 0u)
        {
            edx = t3;
        }
        else
        {
            ecx = t2;
            edx = t3;
            if (xi_ld32(XI_PTR(unsigned char *, arg2 + 0xcu)) == 0u)
            {
                esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
                goto L_101109ae;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 0xcu));
            esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
            if (xi_ld32(XI_PTR(unsigned char *, eax + 4u)) == 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
                goto L_101109ae;
            }
            ecx = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
            eax = ecx;
L_101109b3: ;
            *out_eax = eax;
            *out_edx = edx;
            { *out_ecx = ecx; t4 = fn_103128b2(eax, (pnx_sp0_src - 0x14u), out_ecx); }
            t5 = (*out_ecx);
            t6 = (*out_edx);
            if (esi != t4)
            {
                edx = t6;
            }
            else
            {
                ecx = t5;
                edx = t6;
                if (xi_ld32(XI_PTR(unsigned char *, arg2 + 0x14u)) == 0u) goto L_101109d6;
                eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x14u));
                if (xi_ld32(XI_PTR(unsigned char *, eax + 4u)) == 0u)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
                    goto L_101109d6;
                }
                ecx = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
                eax = ecx;
L_101109db: ;
                *out_eax = eax;
                *out_edx = edx;
                { *out_ecx = ecx; t7 = fn_103128b2(eax, (pnx_sp0_src - 0x14u), out_ecx); }
                t8 = (*out_ecx);
                t9 = (*out_edx);
                if (t7 == 0u)
                {
                    edx = t9;
                }
                else
                {
                    eax = t7;
                    ecx = t8;
                    edx = t9;
                    esi = t7;
                    *out_eax = eax;
                    { pnx_callee_eax = (*out_eax); *out_edx = edx; t10 = (FDtDataSet_fn_101085e0(0x18u, reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                    t11 = (*out_edx);
                    if (t10 == 0u)
                    {
                        edx = t11;
                    }
                    else
                    {
                        eax = t10;
                        t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
                        *out_edx = t12;
                        { pnx_callee_eax = (*out_eax); t13 = (FDtSubSlot_fn_10110bc0(eax, esi, t12, arg2 + 0x20u, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
                        t14 = (*out_edx);
                        if (t13 == 0u)
                        {
                            edx = t14;
                        }
                        else
                        {
                            edx = t14;
                            esi = t13;
                            *out_ebx = (uint32_t)(uintptr_t)(self);
                            *out_edx = edx;
                            t15 = GNString_GetAt(XI_CAST(unsigned char *, arg2 + 0x18u), 0x1036bf94u, (*out_ebx));
                            t16 = (*out_ecx);
                            t17 = (*out_edx);
                            xi_st8(XI_PTR(unsigned char *, esi + 0x14u), (uint8_t)(t15 != 0u));
                            { pnx_callee_eax = (*out_eax); *out_edx = (t17 & 0xffffff00u) | t15 != 0u; t18 = (FDtDataSet_fn_101085e0(0xcu, reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                            if (t18 == 0u)
                            {
                                eax = 0u;
                            }
                            else
                            {
                                eax = t18;
                                xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(esi));
                                xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(0u));
                                xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(0u));
                            }
                            t19 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
                            xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x44u));
                            xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(t19));
                            if (t19 == 0u)
                            {
                                edx = t19;
                            }
                            else
                            {
                                ecx = t19;
                                edx = t19;
                                xi_st32(XI_PTR(unsigned char *, ecx + 8u), (uint32_t)(eax));
                            }
                            if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) != 0u)
                            {
                                ecx = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
                                xi_st32(XI_PTR(unsigned char *, ecx + 4u), (uint32_t)(eax));
                            }
                            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) + 1u)));
                        }
                    }
                }
            }
        }
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return 0u;
L_101109ae: ;
    eax = 0x103d3c84u;
    goto L_101109b3;
L_101109d6: ;
    eax = 0x103d3c84u;
    goto L_101109db;
    return 0u;
}
