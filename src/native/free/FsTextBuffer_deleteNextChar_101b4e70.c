/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextBuffer_deleteNextChar_101b4e70.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

uint32_t FsTextBuffer_deleteNextChar(unsigned char *self, uint32_t in_ebx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((int32_t)xi_ld32(self + (456)) < (int32_t)xi_ld32(self + (452)))
    {
        eax = xi_ld32(self + (452));
        edx = xi_ld32(self + (456));
        if ((int32_t)(eax - edx) < 2) goto L_101b4ee7;
        eax = eax - edx;
        if (xi_ld8(XI_PTRP(unsigned char *, edx + (uint32_t)(uintptr_t)(self))) != 0x85u)
        {
    ecx = (uint32_t)(uintptr_t)(edx + (uint32_t)(uintptr_t)(self));
            goto L_101b4ea6;
        }
    ecx = (uint32_t)(uintptr_t)(edx + (uint32_t)(uintptr_t)(self));
        if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) != 0x65u) goto L_101b4ea6;
        loc_c = eax - 2u;
L_101b4ecf: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, 0x10314a10u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ecx + 2u), (uint32_t)(uintptr_t)(loc_c), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebx));
        eax = xi_ld32(self + (452)) - 2u;
L_101b4f0e: ;
        xi_st32(self + (452), (uint32_t)(eax));
        xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self)), (uint8_t)(0u));
    }
    return 0u;
L_101b4ea6: ;
    if ((int32_t)eax < 2) goto L_101b4ee7;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x0u;
    t1 = (uint32_t)(uintptr_t)((menu_cnqframe_fn_1011c900((uint32_t)(uintptr_t)(edx + (uint32_t)(uintptr_t)(self)), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u));
    if ((uint8_t)t1 != 0u) goto L_101b4ee7;
    t2 = xi_ld32(self + (452)) - xi_ld32(self + (456)) - 2u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld32(self + (456)));
    edx = t2;
    loc_c = t2;
    goto L_101b4ecf;
L_101b4ee7: ;
    t3 = xi_ld32(self + (452)) - xi_ld32(self + (456)) - 1u;
    t4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld32(self + (456)) + 1u);
    t5 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld32(self + (456)));
    pnx_esp = pnx_sp0_src - 0x8u;
    pnx_gcall_at(pnx_esp, 0x10314a10u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebx));
    eax = xi_ld32(self + (452)) - 1u;
    goto L_101b4f0e;
    return eax;
}
