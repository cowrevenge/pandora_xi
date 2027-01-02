/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3160 */
#define XI_TYPED
#include "AuctionMenu_do_printWelcomeToWorld_100a3160.h"
#include "AuctionMenu_InitRecord_100a2fd0.h"
#include "printWelcomeToWorld_100a31d0.h"
#include "splitPrintMessage_100a3240.h"

uint32_t AuctionMenu_do_printWelcomeToWorld(uintptr_t self, struct o_100a3160_1 *arg1, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct x_menu_conf1 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (arg1->f_0 != 1u)
        {
            eax = in_eax;
            ecx = self;
            edx = in_edx;
        }
        else
        {
            if (((int8_t)arg1->f_1) < 0)
            {
                eax = (in_eax & 0xffffff00u) | arg1->f_1;
                ecx = self;
                edx = in_edx;
            }
            else
            {
                eax = (in_eax & 0xffffff00u) | arg1->f_1;
                *out_ecx = self;
                *out_edx = in_edx;
                {
                    pnx_callee_eax = (*out_eax);
                    ((XI_AT(-8) printWelcomeToWorld(0u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t1 = (*out_ecx);
                t2 = (*out_edx);
                if (((int32_t)arg1->f_4) <= 0)
                {
                    eax = arg1->f_4;
                    ecx = t1;
                    edx = t2;
                }
                else
                {
                    ecx = t1;
                    edx = t2;
                    if (((int32_t)arg1->f_8) <= 0)
                    {
                        eax = arg1->f_8;
                    }
                    else
                    {
                        eax = arg1->f_8;
                        if (arg1->f_14 == 0)
                        {
                            ecx = (uintptr_t)arg1->f_14;
                        }
                        else
                        {
                            ecx = (uintptr_t)arg1->f_14;
                            if (((int32_t)arg1->f_10) <= 0)
                            {
                                eax = arg1->f_10;
                            }
                            else
                            {
                                eax = arg1->f_10;
                                *(uint8_t *)((unsigned char *)((struct x_menu_conf1 *)ecx) - 1 + ((int32_t)((uint32_t)eax))) = (uint8_t)0u;
                                t3 = arg1->f_14;
                                *out_eax = (uintptr_t)t3;
                                *out_edx = edx;
                                t4 = ((XI_AT(-12) splitPrintMessage((uintptr_t)((struct x_menu_conf1 *)ecx), (uintptr_t)t3, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx)), pnx_callee_eax);
                                t5 = (*out_ecx);
                                t6 = (*out_edx);
                                eax = t4;
                                ecx = t5;
                                edx = t6;
                            }
                        }
                    }
                }
            }
        }
        *out_edx = edx;
        t7 = AuctionMenu_InitRecord(0u, (struct o_10001520_v178 *)(&g_10485178), 0x400u, (struct o_100a2fd0_3 *)arg1, 0u, 0u, 0u);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    *out_edx = edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AuctionMenu_do_printWelcomeToWorld(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) AuctionMenu_do_printWelcomeToWorld((uintptr_t)(uintptr_t)(a0), (struct o_100a3160_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
