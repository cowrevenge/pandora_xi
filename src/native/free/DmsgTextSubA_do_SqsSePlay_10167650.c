/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10167650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgTextSubA_do_SqsSePlay_10167650.h"
#include "SqsSePlay_10072290.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"

void DmsgTextSubA_do_SqsSePlay(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
;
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
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (428)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (428));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (428));
            if ((int32_t)xi_ld32(self + (4)) < 32)
            {
                ecx = xi_ld32(self + (4));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0x74616577u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    t1 = (uint32_t)(uintptr_t)(ecx * 0x8cu + (uint32_t)(uintptr_t)(self) + 8u);
                edi = t1;
                eax = 0u;
                ecx = 0x23u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
                *out_edx = in_edx;
                xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-16)));
                SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (428))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (8))), 1u, 0x74616577u, edx, &pnx_callee_edx);
                t2 = machine_edx;
                if (arg2 == 0u)
                {
                    edx = t2;
                    esi = t1;
                }
                else
                {
                    edx = t2;
                    esi = t1;
                    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) != 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
                        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
                        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
                        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                        SqsSePlay(XI_CAST(unsigned char *, eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (8))), 1u, arg1, edx, &pnx_callee_edx);
                        t3 = machine_edx;
                        if (arg2 == 0u)
                        {
                            edx = t3;
                        }
                        else
                        {
                            edx = t3;
                            if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) != 0u)
                            {
                                ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
                                xi_st32(pnx_sp0 + (-20), (uint32_t)(0x6d72666bu));
                                xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
                                xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
                                *out_edx = edx;
                                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                                t4 = (YmResourceFile_FindResourceUnder(ecx, XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), 1u, 0x6d72666bu), 0u);
                                t5 = machine_edx;
                                if (xi_ld32(XI_PTR(unsigned char *, t4) + (0)) == 0u)
                                {
                                    edx = t5;
                                    eax = 0u;
                                }
                                else
                                {
                                    eax = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
                                    edx = t5;
                                    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                                }
                                xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(eax));
                            }
                        }
                    }
                }
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                    goto L_10167749;
                }
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0x65646f6du));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (428))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (8))), 1u, 0x65646f6du, edx, &pnx_callee_edx);
                if (arg2 == 0u)
                {
                    eax = arg2;
                    goto L_101677ab;
                }
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0x6d72666bu));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t6 = (YmResourceFile_FindResourceUnder(xi_ld32(XI_PTR(unsigned char *, arg2) + (0)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), 1u, 0x6d72666bu), 0u);
                t7 = machine_edx;
                if (xi_ld32(XI_PTR(unsigned char *, t6) + (0)) == 0u)
                {
                    edx = t7;
                    eax = 0u;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
                    edx = t7;
                    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                }
                xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(eax));
L_10167749: ;
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u) goto L_101677ab;
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
L_10167750: ;
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(0x19u));
                xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t8 = (YmResourceFile_FindResourceUnder(ecx, XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), 0x19u, 0u), 0u);
                if (xi_ld32(XI_PTR(unsigned char *, t8) + (0)) == 0u) goto L_10167798;
                eax = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10167798;
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (136)) + 1u;
                t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (136));
                t11 = xi_ld32(XI_PTR(unsigned char *, ecx) + (20));
                xi_st32(XI_PTR(unsigned char *, esi) + (136), (uint32_t)(t9));
                xi_st32(XI_PTR(unsigned char *, esi + t10 * 4u + 8u), (uint32_t)(t11));
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (136)) >= 32) goto L_10167798;
                edx = t11;
                if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) == 0u)
                {
                    ecx = 0u;
                }
                else
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
                    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                }
                goto L_10167750;
            }
        }
    }
L_101677ab: ;
    return;
L_10167798: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (136)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (136));
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(arg1));
        t12 = xi_ld32(self + (4)) + 1u;
        xi_st32(self + (4), (uint32_t)(t12));
        eax = t12;
    }
    goto L_101677ab;
}
