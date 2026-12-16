/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10161990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_OnDrawPrimitive_10161990.h"
#include "CTkDrawMessageWindow_fn_10162510_10162510.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_fn_10160290_10160290.h"
#include "CTkSubWindow_GetChatMode_1014ff70.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "config_get_value_10193850.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CTkDrawMessageWindow_OnDrawPrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
double d14;
    double d18;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-20)));
    t1 = (uint32_t)(uintptr_t)((CTkDrawMessageWindow_fn_10162510((struct CTkDrawMessageWindow *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_eax, in_edx), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    if ((int8_t)xi_ld8(self + (49)) <= 0)
    {
        eax = (t1 & 0xffffff00u) | xi_ld8(self + (49));
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0xb4u));
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
        t4 = (config_get_value(0xb4u, 0u, in_ecx, machine_edx, &pnx_callee_eax), 0u);
        t5 = machine_edx;
        t6 = CTkSubWindow_GetChatMode(ecx, 0u, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        *out_edx = (XI_GLOBAL(uint32_t, 0x10578474u));
        t7 = (XI_GLOBAL(uint32_t, 0x10578474u));
        t8 = xi_ld32(XI_PTR(unsigned char *, t6 * 4u + (t4 != 0u) * 0x24u + (XI_GLOBAL(uint32_t, 0x10578474u)) + 0x5cu));
        t9 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 0u, machine_edx, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t10 = machine_edx;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        t11 = (XI_GLOBAL(uint32_t, 0x106218b8u));
        t12 = (XI_GLOBAL(uint32_t, 0x106218b4u));
        t13 = xi_ld16(self + (50));
        CTkMenuMng_fn_10160290(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0u, &pnx_callee_st, &pnx_callee_top, 0u);
        d14 = xi_fpop(pnx_st, pnx_top);
        t15 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t15));
        t16 = (uint32_t)(int16_t)(t11 - t12) - (uint32_t)(int16_t)t13 - 0xa0u;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t16));
        t17 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t17));
        *out_edx = t17;
        d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - d14) * (double)(int32_t)t15) - (double)(XI_GLOBAL(uint32_t, 0x1032a698u))) - (double)(int32_t)t16) + (double)(int32_t)t17);
        xi_fpush(pnx_st, pnx_top, d18);
        t19 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t20 = machine_edx;
        xi_st16(pnx_sp0 + (-8), (uint16_t)((uint16_t)t19));
        if (t8 == 0u)
        {
            eax = t19;
            edx = t20;
        }
        else
        {
            eax = t19;
            ebp = t8;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80808080u));
            t21 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t21));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(int16_t)eax));
            *out_eax = eax;
            *out_edx = (uint32_t)(int16_t)eax;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
            t22 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ebp), (uint32_t)(int16_t)eax, t21, 0x80808080u, 0u, 0u, ebp, in_ebx, ebp, in_edi, edx, in_esi, in_fswx, ebp, in_ebx, in_edi, edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t23 = machine_edx;
            eax = t22;
            edx = t23;
        }
    }
    *out_edx = edx;
    return;
}
