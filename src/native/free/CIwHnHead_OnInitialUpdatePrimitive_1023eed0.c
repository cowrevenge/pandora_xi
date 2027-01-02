/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023eed0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwHnHead_OnInitialUpdatePrimitive_1023eed0.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "MenuPanels_InitDrawRect_10234630.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"

uint32_t CIwHnHead_OnInitialUpdatePrimitive(struct o_1023eed0_0 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10118530_v3 *t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    ((struct o_1022eee0_v462 *)self->a_0[0].f_8_4)->f_5d = (uint8_t)0u;
    ((struct o_1022eee0_v462 *)self->a_0[0].f_8_4)->f_85 = (uint8_t)0u;
    t1 = self->a_0[0].f_8_4;
    ((struct o_1023eed0_v0 *)t1)->f_86 = (uint8_t)0u;
    t2 = self->a_0[0].f_8_4;
    ((struct o_1023eed0_v0 *)t2)->f_84 = (uint8_t)0u;
    *out_eax = t2;
    *out_edx = t1;
    t3 = (XI_AT(-20) CTkMenuCtrlData_DisableDrawButton((void *)self->a_0[0].f_8_4, 1u, 0u, (*out_edx), out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-20) CTkMenuCtrlData_DisableDrawButton((void *)self->a_0[0].f_8_4, 2u, 0u, (*out_edx), out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (XI_AT(-20) CTkMenuCtrlData_DisableDrawButton((void *)self->a_0[0].f_8_4, 3u, 0u, (*out_edx), out_edx));
    t8 = (*out_edx);
    t9 = (XI_AT(-20) CTkMenuCtrlData_DisableDrawButton((void *)self->a_0[0].f_8_4, 4u, 0u, (*out_edx), out_edx));
    ((struct o_1022eee0_v462 *)self->a_0[0].f_8_4)->f_69 = (uint8_t)0u;
    t10 = ((uint32_t)t9 & 0xffff0000u) | g_10578158->f_c_2;
    (XI_AT(-20) NetCellFont_PlaceCursorObject((struct o_10118530_0 *)self->a_0[0].f_8_4, t10, 3u, (uintptr_t)g_10578158, &pnx_callee_eax, &reg_ecx, out_edx));
    t11 = (struct o_10118530_v3 *)*(uintptr_t *)((unsigned char *)(self->a_0[0].f_8_4) + XI_BY(0x88, 0x10c));
    self->f_c40 = (uintptr_t)t11;
    t12 = ((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x10u;
    *out_eax = t12;
    *out_edx = (uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    t13 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    t14 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    t15 = MenuPanels_InitDrawRect((struct o_10234630_0 *)t11, t12, 0x40u, 0xaau, 3u, 0x40u);
    t16 = (uint32_t)(*out_edx);
    *out_edx = t16;
    return t15;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnHead_OnInitialUpdatePrimitive(a0, a1, a2, a3) (XI_SP(a1) CIwHnHead_OnInitialUpdatePrimitive((struct o_1023eed0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
