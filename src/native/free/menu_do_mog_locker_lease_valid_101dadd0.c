/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dadd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_mog_locker_lease_valid_101dadd0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "YkWndItem_Open_101f23a0.h"
#include "mog_locker_lease_valid_101cc470.h"

void menu_do_mog_locker_lease_valid(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (mog_locker_lease_valid(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if ((uint8_t)eax != 0u) goto L_101dae01;
    *out_eax = param_1;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t3 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), param_1, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    t5 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x8u), 0xb6u, (0xb6u >> 8), (0xb6u >> 16), &pnx_callee_eax, out_edx);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_edx = edx;
    { *out_eax = (eax & 0xffffff00u) | 1u; return; }
L_101dae01: ;
    *out_edx = edx;
    { *out_eax = eax & 0xffffff00u; return; }
}
