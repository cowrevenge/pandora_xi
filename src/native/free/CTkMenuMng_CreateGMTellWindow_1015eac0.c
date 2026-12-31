/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015eac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_CreateGMTellWindow_1015eac0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_reset_gmtell_choices_1014e620.h"
#include "query_window_list_init_1014dd30.h"

uint32_t CTkMenuMng_CreateGMTellWindow(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((XI_GLOBAL(uint32_t, 0x10578460u)) != 0u)
    {
        eax = in_eax;
        ecx = (XI_GLOBAL(uint32_t, 0x10578460u));
        edx = in_edx;
        goto L_1015eaf6;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10578460u));
    *out_eax = in_eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x54cu, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t2 = (*out_edx);
    if (t1 == 0u) goto L_1015eb1f;
    eax = t1;
    edx = t2;
    esi = t1;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (query_window_list_init(esi, (pnx_sp0_src - 0xcu), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103352c8u));
    XI_GLOBAL(uint32_t, 0x10578460u) = (uint32_t)(esi);
;
    eax = t3;
    ecx = esi;
    edx = t4;
L_1015eaf6: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = CTkMenuMng_reset_gmtell_choices(XI_CAST(uint32_t *, ecx), eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (uint32_t)(uintptr_t)(CTkMenuMng_CreateDrawMenu(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x103762c4u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x103762c4u, 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t8 = (*out_edx);
    if (t7 != 0u) goto L_1015eb2e;
    edx = t8;
    if ((XI_GLOBAL(uint32_t, 0x10578460u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578460u));
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
    }
L_1015eb1f: ;
    XI_GLOBAL(uint32_t, 0x10578460u) = (uint32_t)(0u);
;
    return 0u;
L_1015eb2e: ;
return (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10578460u)));
    return eax;
}
