/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10222b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_fn_10222b90_10222b90.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "KaMenuAbilitySel_Create_10223ec0.h"

void menu_abisortw_fn_10222b90(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        if ((uint8_t)arg2 != 1u)
        {
            edx = in_edx;
        }
        else
        {
            *out_eax = eax;
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103861d0u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x103861d0u, 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
        }
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103861bcu, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x103861bcu, 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t3 = (*out_edx);
        *out_eax = arg3;
        t4 = (KaMenuAbilitySel_Create(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667148u))), arg1, arg2, arg3, in_ebp, in_ebx, in_edi, edx, in_esi, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        eax = t4;
    }
    return;
}
