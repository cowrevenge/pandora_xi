/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AuctionMenu_do_printWelcomeToWorld_100a3160.h"
#include "AuctionMenu_InitRecord_100a2fd0.h"
#include "printWelcomeToWorld_100a31d0.h"
#include "splitPrintMessage_100a3240.h"

void AuctionMenu_do_printWelcomeToWorld(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) != 1u)
        {
            eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
        }
        else
        {
            if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (1)) < 0)
            {
                eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (1));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                edx = in_edx;
            }
            else
            {
                eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (1));
                *out_ecx = (uint32_t)(uintptr_t)(self);
                *out_edx = in_edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
                (printWelcomeToWorld(0u, eax, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
                t1 = in_ecx;
                t2 = machine_edx;
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) <= 0)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
                    ecx = t1;
                    edx = t2;
                }
                else
                {
                    ecx = t1;
                    edx = t2;
                    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) <= 0)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
                    }
                    else
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
                        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) == 0u)
                        {
                            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
                        }
                        else
                        {
                            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
                            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) <= 0)
                            {
                                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
                            }
                            else
                            {
                                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
                                xi_st8(XI_PTR(unsigned char *, eax + ecx - 1u), (uint8_t)(0u));
                                t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
                                *out_eax = t3;
                                *out_edx = edx;
                                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                                t4 = (splitPrintMessage(XI_CAST(unsigned char *, ecx), t3, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx), 0u);
                                t5 = in_ecx;
                                t6 = machine_edx;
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
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t7 = (AuctionMenu_InitRecord(arg1, 0u, 0u, 0u, 0x10485178u, 0x400u, 0u), 0u);
        t8 = machine_edx;
        eax = t7;
        edx = t8;
    }
    *out_edx = edx;
    return;
}
