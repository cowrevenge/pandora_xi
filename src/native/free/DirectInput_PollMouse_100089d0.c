/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100089d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DirectInput_PollMouse_100089d0.h"
#include "DirectInput_InstallMouse_10007ef0.h"

void DirectInput_PollMouse(unsigned char *self, uint32_t in_df, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t zf;
    if (xi_ld32(self + (140)) == 0u) goto L_10008a99;
    eax = xi_ld32(self + (140));
    if ((XI_GLOBAL(uint8_t, 0x1034f92cu)) == 0u) goto L_10008a99;
    xi_st32(self + (2608), (uint32_t)(0x10u));
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (40))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(eax), 0x14u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8f0u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa30u)), 0u));
    t3 = in_ecx;
    t4 = machine_edx;
    if ((int32_t)t2 > -2147024726)
    {
        eax = t2;
        goto L_10008a7b;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    zf = t2 + 0x7ff8ff56u == 0u;
    if (zf) goto L_10008a26;
    if (eax == 0x8007000cu) goto L_10008a26;
    if (eax != 0x8007001eu) goto L_10008a7f;
L_10008a26: ;
    if ((XI_GLOBAL(uint8_t, 0x10456549u)) != 0u) goto L_10008a5c;
    XI_GLOBAL(uint8_t, 0x10456549u) = (uint8_t)(1u);
;
    t5 = xi_ld32(self + (140));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
    t6 = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t5));
    t7 = machine_edx;
    DirectInput_InstallMouse(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), eax, in_ebx, (uint32_t)(uintptr_t)(self), t7, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx, &pnx_callee_esi);
    xi_st32(self + (2608), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8f0u);
    eax = 0u;
    ecx = 0x50u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return;
L_10008a5c: ;
    t8 = xi_ld32(self + (140));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (0))) + (28))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t8));
    xi_st32(self + (2608), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8f0u);
    eax = 0u;
    ecx = 0x50u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return;
L_10008a7b: ;
    if (eax == 0u) goto L_10008a92;
L_10008a7f: ;
    xi_st32(self + (2608), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8f0u);
    eax = 0u;
    ecx = 0x50u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return;
L_10008a92: ;
    XI_GLOBAL(uint8_t, 0x10456549u) = (uint8_t)(0u);
;
L_10008a99: ;
    return;
}
