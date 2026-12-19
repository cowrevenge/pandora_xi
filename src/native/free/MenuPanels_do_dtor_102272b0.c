/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102272b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_do_dtor_102272b0.h"
#include "KaListBox_dtor_102270b0.h"
#include "MenuPanels_do_RotateBytesByBitCount_10227140.h"
#include "MenuPanels_do_dtor_inner_step_101c5bb0.h"
#include "XiAtelMess_do_FileMngFindFileNumKind1_101c5b30.h"
#include "XiAtelMess_do_readFile_101c5a70.h"

uint32_t MenuPanels_do_dtor(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = (uint32_t)(uintptr_t)((MenuPanels_do_dtor_inner_step((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), t1, &pnx_callee_eax), 0u));
    t3 = (*out_edx);
    if ((int32_t)t2 >= 0)
    {
        eax = t2;
        edx = t3;
        goto L_10227301;
    }
    eax = t2;
    edx = t3;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t4 = (KaListBox_dtor(arg1, eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = arg2 * 3u << 0xbu;
    t6 = (uint32_t)(uintptr_t)(XiAtelMess_do_readFile(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), t5, 0x1800u, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    if ((int32_t)t6 >= 0) goto L_102272f6;
    eax = t6;
    return 0xffffffffu;
L_102272f6: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(arg2));
    return 0u;
L_10227301: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t7 = (uint32_t)(uintptr_t)(XiAtelMess_do_FileMngFindFileNumKind1(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), eax, in_edi, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t8 = (*out_edx);
    if (t7 != 0u)
    {
        eax = t7;
        edx = t8;
        goto L_10227313;
    }
    eax = t7;
    return eax;
L_10227313: ;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (MenuPanels_do_RotateBytesByBitCount(XI_CAST(unsigned char *, arg1), edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return 1u;
    return eax;
}
