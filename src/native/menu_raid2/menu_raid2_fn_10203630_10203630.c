/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10203630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_raid2_fn_10203630_10203630.h"
#include "menu_raid2_fn_101cc550_101cc550.h"

uint32_t menu_raid2_fn_10203630(struct menu_raid2 *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    eax = arg1;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
L_10203643: ;
    if ((int32_t)(eax - 1u) >= 0)
    {
        eax = eax - 1u;
        goto L_1020365f;
    }
    eax = eax - 1u;
    if ((int32_t)arg2 >= 0) goto L_1020365c;
    if (eax != 0xffffffffu) goto L_1020365c;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (menu_raid2_fn_101cc550(eax, in_ecx, machine_edx), 0u);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        edx = t2;
        goto L_1020365c;
    }
    edx = t2;
    if ((uint8_t)arg4 == 0u) goto L_10203677;
L_1020365c: ;
    eax = arg3 - 1u;
L_1020365f: ;
    if (xi_ld8(XI_PTR(unsigned char *, 0x10663b52u + eax * 0x7cu)) == 0u)
    {
        ecx = (eax << 5u) - eax;
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10663b52u + eax * 0x7cu));
        goto L_10203643;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10663b52u + eax * 0x7cu));
    *out_edx = edx;
    return eax;
L_10203677: ;
    *out_edx = edx;
    return arg2;
    return eax;
}
