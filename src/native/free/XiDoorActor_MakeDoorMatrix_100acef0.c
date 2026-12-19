/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100acef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDoorActor_MakeDoorMatrix_100acef0.h"
#include "XiDoorActor_XiDoorActor_compose_door_matrix_100acf90.h"

void XiDoorActor_MakeDoorMatrix(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d10;
    double d11;
    double d9;
    uint32_t t1;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;

    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704), (uint32_t)(t1));
    t3 = xi_ld32(XI_PTRP(unsigned char *, arg1 * 0x10u + (uint32_t)(uintptr_t)(self) + 0x5ecu));
    t4 = xi_ld32(XI_PTRP(unsigned char *, arg1 * 0x10u + (uint32_t)(uintptr_t)(self) + 0x5e8u));
    t5 = xi_ld32(XI_PTRP(unsigned char *, arg1 * 0x10u + (uint32_t)(uintptr_t)(self) + 0x5e4u));
    *out_eax = t5;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t6 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t7 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (88))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3));
    t8 = (*out_edx);
    d9 = (double)xi_ldf32(XI_PTRP(unsigned char *, arg1 * 0x10u + (uint32_t)(uintptr_t)(self) + 0x624u));
    d10 = (double)xi_ldf32(XI_PTRP(unsigned char *, arg1 * 0x10u + (uint32_t)(uintptr_t)(self) + 0x628u));
    d11 = (double)xi_ldf32(XI_PTRP(unsigned char *, arg1 * 0x10u + (uint32_t)(uintptr_t)(self) + 0x62cu));
    xi_st32(XI_PTR(unsigned char *, t2) + (60), (uint32_t)(0x3f800000u));
    xi_stf32(XI_PTR(unsigned char *, t2) + (48), (float)((float)d9));
    xi_stf32(XI_PTR(unsigned char *, t2) + (52), (float)((float)d10));
    xi_stf32(XI_PTR(unsigned char *, t2) + (56), (float)((float)d11));
    (XiDoorActor_XiDoorActor_compose_door_matrix((struct XiDoorActor *)(uintptr_t)(uintptr_t)(self), arg1, t2, arg2, 0u, (*out_edx), 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
    t13 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    xi_st32(XI_PTR(unsigned char *, t13) + (2704), (uint32_t)(t12));
    xi_st32(XI_PTR(unsigned char *, t12 * 4u + t13 + 0xa10u), (uint32_t)(t2));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
