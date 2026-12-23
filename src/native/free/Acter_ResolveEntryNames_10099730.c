/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10099730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_ResolveEntryNames_10099730.h"
#include "Acter_ResolveEntryNames_shared_step_100935c0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"

void Acter_ResolveEntryNames(unsigned char *self, uint32_t in_ebp, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = 0u;
L_10099735: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x57ecu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x57ecu));
        esi = ebx + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x57d8u;
        if (xi_ld16(XI_PTR(unsigned char *, esi) + (76)) != 0u)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (76));
            if (xi_ld8(XI_PTR(unsigned char *, esi) + (80)) != 0u)
            {
                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (80));
            }
            else
            {
                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (80));
                edi = esi + 0x50u;
                if ((uint16_t)(eax + 0x7000u) != 0u)
                {
                    eax = eax + 0x7000u;
                    *out_eax = (uint16_t)eax;
                    *out_edx = edx;
                    t1 = (XI_GLOBAL(uint32_t, 0x10621808u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                    t2 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, t1), (uint16_t)eax, eax, in_ebp, ebx, edi, edx, esi, in_ebp, edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t3 = (*out_ecx);
                    t4 = (*out_edx);
                    if (t2 == 0u)
                    {
                        ecx = t3;
                        edx = t4;
                    }
                    else
                    {
                        eax = t2;
                        edx = t4;
                        t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (5432));
                        t6 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (79));
                        t7 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (78));
                        *out_ecx = t5;
                        *out_edx = t6;
                        pnx_esp = pnx_sp0_src - 0xcu;
                        (Acter_ResolveEntryNames_shared_step(edi, t7, t6, t5, 0x18u, 0u, 0u, ebx, edi, esi, (pnx_esp - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t8 = (*out_ecx);
                        t9 = (*out_edx);
                        ecx = t8;
                        edx = t9;
                    }
                }
            }
        }
    }
    if ((int32_t)(ebx + 0x70u) < 2240)
    {
        ebx = ebx + 0x70u;
        goto L_10099735;
    }
    return;
}
