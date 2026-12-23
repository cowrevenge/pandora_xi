/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015bdb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_CTkItemData_do_GetItemDataMenber_1015bdb0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemData_create_icon_1015b580.h"
#include "CTkItemData_do_GetItemDataMenber_inner_step_101cbbe0.h"

void CTkItemData_CTkItemData_do_GetItemDataMenber(struct CTkItemData *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t esi;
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
        t1 = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = CTkItemData_GetItemDataMenber(0u, XI_PTRP(unsigned char *, self), t1, eax, in_ebp, in_ebx, in_edi, in_edx, esi, in_ebp, in_edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        if (t2 == 0u)
        {
            eax = t2;
        }
        else
        {
            esi = t2;
            pnx_esp = pnx_sp0_src - 0x8u;
            t3 = CTkItemData_do_GetItemDataMenber_inner_step(arg1, arg6, (pnx_esp - 0xcu), arg1);
            *out_eax = arg2;
            pnx_esp = pnx_sp0_src - 0x10u;
            t4 = (CTkItemData_create_icon(XI_CAST(unsigned char *, esi), arg2, arg3, arg4, t3, arg5, arg7, 0u, 0u, 0u, 0u, esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x1cu), arg4, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            eax = t4;
        }
    }
    return;
}
