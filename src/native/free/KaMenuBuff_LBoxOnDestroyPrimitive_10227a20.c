/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuBuff_LBoxOnDestroyPrimitive_10227a20.h"
#include "KaListBox_dtor_102270b0.h"
#include "KaMenuBuff_KaMenuBuff_clear_member_for_LBoxOnDestroyPrimitive_10227910.h"
#include "KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper_102270e0.h"

void KaMenuBuff_LBoxOnDestroyPrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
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
    *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x106671bcu)) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x106671bcu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x106671bcu))));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x68u);
    edi = 0x20u;
L_10227a38: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = (KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper(XI_CAST(uint32_t *, esi), out_eax), (*out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        edx = t6;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t7 = (KaListBox_dtor(ecx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    if (edi != 1u)
    {
        esi = esi + 0x10u;
        edi = edi - 1u;
        goto L_10227a38;
    }
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_edx = edx;
    KaMenuBuff_KaMenuBuff_clear_member_for_LBoxOnDestroyPrimitive((uint32_t *)(uintptr_t)(uintptr_t)(self)); return;
}
