/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022f370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_do_do_InitRect_1022f370.h"
#include "KaListBox_KaListBox_do_InitRect_10230d00.h"
#include "KaListBox_KaListBox_do_roe_get_timed_record_id_10230bd0.h"

uint32_t MenuPanelsSubD_do_do_InitRect(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((XI_GLOBAL(uint32_t, 0x10668ed0u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10668ed0u));
        edx = in_edx;
        goto L_1022f3b2;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10668ed0u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (104)) == 2u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (48));
        goto L_1022f39f;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (104)) - 2u;
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (48));
    if (ecx != 2u) goto L_1022f3b2;
    xi_st8(XI_PTR(unsigned char *, eax) + (143), (uint8_t)(0u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (KaListBox_KaListBox_do_InitRect(XI_CAST(struct KaListBox *, (XI_GLOBAL(uint32_t, 0x10668ed0u))), edx, eax, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return (t1 & 0xffffff00u) | 1u;
L_1022f39f: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (142), (uint8_t)(0u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (KaListBox_KaListBox_do_roe_get_timed_record_id(XI_CAST(struct KaListBox *, (XI_GLOBAL(uint32_t, 0x10668ed0u))), edx, eax, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_1022f3b2: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
