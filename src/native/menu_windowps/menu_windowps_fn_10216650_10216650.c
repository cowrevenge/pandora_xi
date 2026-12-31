/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10216650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_fn_10216650_10216650.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"
#include "ShapeMng_FindShape_10120450.h"
#include "TargetMenu_SetText_wrapper_102169e0.h"
#include "YkMyroom_SetJobChange_1025b5c0.h"
#include "menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_102121b0.h"

uint32_t menu_windowps_fn_10216650(struct menu_windowps *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    self->field_0x32 = (uint8_t)(1u);
;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Allocator_Generic(0x1d0u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        eax = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t3 = menu_windowps_OnInitialUpdatePrimitive_a_step_ctor(0u, XI_CAST(unsigned char *, eax), (uint32_t)(uintptr_t)(self), in_ebx, in_edi, edx, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x8u), (uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    self->field_0x14 = (uint32_t)(eax);
;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1037d46cu, eax, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    self->field_0x18 = (uint32_t)(t5);
;
    if (t5 == 0u)
    {
        ecx = t6;
        edx = t7;
        eax = 0u;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (0));
    }
    self->field_0x1c = (uint32_t)(eax);
;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t8 = YkMyroom_SetJobChange(0u);
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), t8, eax, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_edx);
    if (t10 == 0u)
    {
        edx = t11;
        eax = 0u;
    }
    else
    {
        eax = t10;
        edx = t11;
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (140));
    }
    self->field_0x20 = (uint32_t)(eax);
;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t12 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036ffb4u, eax, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = (*out_edx);
    if (t12 == 0u)
    {
        edx = t13;
        eax = 0u;
    }
    else
    {
        eax = t12;
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (300));
    }
    t14 = (self->field_0x8);
    self->field_0x24 = (uint32_t)(eax);
;
    self->field_0x28 = (uint32_t)(0u);
;
    pnx_esp = pnx_sp0_src - 0x4u;
    NetCellFont_PlaceCursorObject(XI_CAST(unsigned char *, t14), 0x64u, 0xffffffffu, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    self->field_0x2e = (uint16_t)(0xffffu);
;
    self->field_0x30 = (uint16_t)(0xffffu);
;
    if ((XI_GLOBAL(uint32_t, 0x10664530u)) == 0u)
    {
        eax = 0xffffu;
        edx = t15;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
        edx = t15;
        *out_eax = 0xffffu;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t16 = (TargetMenu_SetText_wrapper(XI_CAST(unsigned char *, ecx), 0x19u, edx, (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
    *out_edx = edx;
    return eax;
}
