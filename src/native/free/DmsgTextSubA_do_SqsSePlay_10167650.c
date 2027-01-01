/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10167650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgTextSubA_do_SqsSePlay_10167650.h"
#include "SqsSePlay_10072290.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"

uint32_t DmsgTextSubA_do_SqsSePlay(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (arg2 == 0u)
    {
        eax = in_eax;
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1acu)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1acu));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1acu));
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) < 32)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0x74616577u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
                t1 = ecx * 0x8cu + (uint32_t)(uintptr_t)(self) + 8u;
                edi = t1;
                eax = 0u;
                ecx = 0x23u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
                *out_edx = in_edx;
                SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1acu))), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), 1u, 0x74616577u, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x20u), out_edx);
                t2 = (*out_edx);
                if (arg2 == 0u)
                {
                    edx = t2;
                    esi = t1;
                }
                else
                {
                    edx = t2;
                    esi = t1;
                    if (xi_ld32(XI_PTR(unsigned char *, arg2)) != 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, arg2));
                        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
                        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
                        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
                        SqsSePlay(XI_CAST(unsigned char *, eax), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), 1u, arg1, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x20u), out_edx);
                        t3 = (*out_edx);
                        if (arg2 == 0u)
                        {
                            edx = t3;
                        }
                        else
                        {
                            edx = t3;
                            if (xi_ld32(XI_PTR(unsigned char *, arg2)) != 0u)
                            {
                                ecx = xi_ld32(XI_PTR(unsigned char *, arg2));
                                xi_st32(pnx_sp0 + (-20), (uint32_t)(0x6d72666bu));
                                xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
                                xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
                                *out_edx = edx;
                                { pnx_callee_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(8)); t4 = (YmResourceFile_FindResourceUnder(ecx, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), 1u, 0x6d72666bu, &pnx_callee_eax, out_edx), pnx_callee_eax); }
                                t5 = (*out_edx);
                                if (xi_ld32(XI_PTR(unsigned char *, t4)) == 0u)
                                {
                                    edx = t5;
                                    eax = 0u;
                                }
                                else
                                {
                                    eax = xi_ld32(XI_PTR(unsigned char *, t4));
                                    edx = t5;
                                    eax = xi_ld32(XI_PTR(unsigned char *, eax));
                                }
                                xi_st32(XI_PTR(unsigned char *, esi + 4u), (uint32_t)(eax));
                            }
                        }
                    }
                }
                if (xi_ld32(XI_PTR(unsigned char *, esi + 4u)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
                    goto L_10167749;
                }
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0x65646f6du));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
                SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1acu))), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), 1u, 0x65646f6du, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x20u), out_edx);
                if (arg2 == 0u)
                {
                    eax = arg2;
                    goto L_101677ab;
                }
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0x6d72666bu));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
                { pnx_callee_eax = arg2; t6 = (YmResourceFile_FindResourceUnder(xi_ld32(XI_PTR(unsigned char *, arg2)), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), 1u, 0x6d72666bu, &pnx_callee_eax, out_edx), pnx_callee_eax); }
                t7 = (*out_edx);
                if (xi_ld32(XI_PTR(unsigned char *, t6)) == 0u)
                {
                    edx = t7;
                    eax = 0u;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, t6));
                    edx = t7;
                    eax = xi_ld32(XI_PTR(unsigned char *, eax));
                }
                xi_st32(XI_PTR(unsigned char *, esi + 4u), (uint32_t)(eax));
L_10167749: ;
                if (xi_ld32(XI_PTR(unsigned char *, esi + 4u)) == 0u) goto L_101677ab;
                ecx = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
L_10167750: ;
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(0x19u));
                xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
                { pnx_callee_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(8)); t8 = (YmResourceFile_FindResourceUnder(ecx, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), 0x19u, 0u, &pnx_callee_eax, out_edx), pnx_callee_eax); }
                if (xi_ld32(XI_PTR(unsigned char *, t8)) == 0u) goto L_10167798;
                eax = xi_ld32(XI_PTR(unsigned char *, t8));
                if (xi_ld32(XI_PTR(unsigned char *, eax)) == 0u) goto L_10167798;
                ecx = xi_ld32(XI_PTR(unsigned char *, eax));
                t9 = xi_ld32(XI_PTR(unsigned char *, esi + 0x88u)) + 1u;
                t10 = xi_ld32(XI_PTR(unsigned char *, esi + 0x88u));
                t11 = xi_ld32(XI_PTR(unsigned char *, ecx + 0x14u));
                xi_st32(XI_PTR(unsigned char *, esi + 0x88u), (uint32_t)(t9));
                xi_st32(XI_PTR(unsigned char *, esi + t10 * 4u + 8u), (uint32_t)(t11));
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi + 0x88u)) >= 32) goto L_10167798;
                edx = t11;
                if (xi_ld32(XI_PTR(unsigned char *, ecx + 8u)) == 0u)
                {
                    ecx = 0u;
                }
                else
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, ecx + 8u));
                    ecx = xi_ld32(XI_PTR(unsigned char *, ecx));
                }
                goto L_10167750;
            }
        }
    }
L_101677ab: ;
    return eax;
L_10167798: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x88u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x88u));
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(arg1));
        t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 1u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t12));
        eax = t12;
    }
    goto L_101677ab;
    return 0u;
}
