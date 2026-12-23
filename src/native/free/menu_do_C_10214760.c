/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10214760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_C_10214760.h"
#include "CTkMouse_fn_10037b30_10037b30.h"

void menu_do_C(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    int64_t q1;
    uint32_t t2;
    if ((int32_t)arg3 <= (int32_t)xi_ld16(self + (390)))
    {
        eax = in_eax;
        edx = in_edx;
        ebx = (uint32_t)(int16_t)xi_ld16(self + (378));
        goto L_102147b7;
    }
    ebx = (uint32_t)(int16_t)xi_ld16(self + (378));
    esi = xi_ld16(self + (390));
    q1 = (int64_t)cow_muls(0xae147ae1u, arg1 * arg3);
    t2 = (uint32_t)((int32_t)cow_qhi(q1) >> 5u);
    xi_st16(self + (378), (uint16_t)((uint16_t)(t2 + (t2 >> 0x1fu))));
    if ((int32_t)(esi - (uint32_t)(int16_t)(t2 + (t2 >> 0x1fu))) <= (int32_t)arg3)
    {
        eax = (uint32_t)(int16_t)(t2 + (t2 >> 0x1fu));
        edx = t2 + (t2 >> 0x1fu);
        goto L_102147b2;
    }
    eax = (uint32_t)(int16_t)(t2 + (t2 >> 0x1fu));
    edx = t2 + (t2 >> 0x1fu);
    xi_st16(self + (378), (uint16_t)((uint16_t)(esi - arg3)));
L_102147c0: ;
    if (ebx != (uint32_t)(int16_t)xi_ld16(self + (378)))
    {
        ecx = (uint32_t)(int16_t)xi_ld16(self + (378));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }
    return;
L_102147b2: ;
    if ((int16_t)edx <= 0) goto L_102147c0;
L_102147b7: ;
    xi_st16(self + (378), (uint16_t)(0u));
    goto L_102147c0;
}
