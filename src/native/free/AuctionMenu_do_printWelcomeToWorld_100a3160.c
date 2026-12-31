/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AuctionMenu_do_printWelcomeToWorld_100a3160.h"
#include "AuctionMenu_InitRecord_100a2fd0.h"
#include "printWelcomeToWorld_100a31d0.h"
#include "splitPrintMessage_100a3240.h"

uint32_t AuctionMenu_do_printWelcomeToWorld(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                (printWelcomeToWorld(0u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t1 = (*out_ecx);
                t2 = (*out_edx);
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
                                pnx_esp = pnx_sp0_src - 0x4u;
                                t4 = (splitPrintMessage(XI_CAST(unsigned char *, ecx), t3, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), out_eax, &pnx_callee_ebx), (*out_eax));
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
        pnx_esp = pnx_sp0_src - 0x4u;
        t7 = AuctionMenu_InitRecord(0u, 0x10485178u, 0x400u, arg1, 0u, 0u, 0u);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    *out_edx = edx;
    return eax;
}
