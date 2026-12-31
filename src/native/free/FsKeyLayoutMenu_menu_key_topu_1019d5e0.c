/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019d5e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyLayoutMenu_menu_key_topu_1019d5e0.h"
#include "CTkMenuCtrlData_DisableDrawButtonALL_1011a3d0.h"
#include "FsKeyLayoutMenu_menu_key_topu_shared_step_101afce0.h"
#include "ShapeMng_FindShape_10120450.h"
#include "config_get_value_10193850.h"

uint32_t FsKeyLayoutMenu_menu_key_topu(unsigned char *self, uint32_t in_df, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = (*out_edx);
    uint32_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkMenuCtrlData_DisableDrawButtonALL(XI_CAST(unsigned char *, xi_ld32(self + (8))), eax, edi, edx, (pnx_sp0_src - 0x14u), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u);
    eax = 0u;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((XI_GLOBAL(uint16_t, 0x1037a3bcu)) == 0xffffu)
    {
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u);
    }
    else
    {
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u);
        esi = 0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u);
        loc_8 = xi_ld32(pnx_sp0 + (-8));
L_1019d60f: ;
        t1 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x1037a3e8u + esi));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t2 = (config_get_value(t1, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t3 = (*out_edx);
        t4 = (loc_8 & 0xffffff00u) | (uint8_t)t2;
        *out_ecx = t4;
        *out_edx = t3;
        pnx_esp = pnx_sp0_src - 0x10u;
        t5 = (FsKeyLayoutMenu_menu_key_topu_shared_step(t4, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        t8 = xi_ld16(XI_PTR(unsigned char *, 0x1037a418u + (uint8_t)t5 * 2u));
        xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)t8));
        if (xi_ld16(XI_PTR(unsigned char *, 0x1037a3bcu + esi + 2u)) != 0xffffu)
        {
            ecx = t6;
            edx = (t7 & 0xffff0000u) | t8;
            esi = esi + 2u;
            edi = edi + 2u;
            loc_8 = (loc_8 & 0xffffff00u) | (uint8_t)t2;
            goto L_1019d60f;
        }
        edx = (t7 & 0xffff0000u) | t8;
    }
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        goto L_1019d66e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
    if (eax == 2u) goto L_1019d672;
    if (eax == 3u) goto L_1019d672;
L_1019d66e: ;
    if (eax == 0u) goto L_1019d68a;
L_1019d672: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t9 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1037a81cu, eax, 0u, 0u, edi, edx, esi, (pnx_sp0_src - 0x18u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_edx);
    xi_st32(self + (20), (uint32_t)(t9));
    *out_edx = t10;
    return t9;
L_1019d68a: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t11 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1037a808u, eax, 0u, 0u, edi, edx, esi, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_edx);
    xi_st32(self + (20), (uint32_t)(t11));
    *out_edx = t12;
    return t11;
}
