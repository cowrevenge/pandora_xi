/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10161d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_fn_10161d60_10161d60.h"
#include "CTkDrawMessageWindow_fn_10162510_10162510.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_fn_10160290_10160290.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CTkDrawMessageWindow_fn_10161d60(struct CTkDrawMessageWindow *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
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
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
double d10;
    double d14;
    uint32_t eax;
    uint32_t ebp;
    uint32_t edx;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-24)));
    t1 = (CTkDrawMessageWindow_fn_10162510(XI_PTRP(struct CTkDrawMessageWindow *, self), in_eax, in_edx), 0u);
    t2 = machine_edx;
    if ((int8_t)(uintptr_t)(self->field_0x31) <= 0)
    {
        eax = (t1 & 0xffffff00u) | (self->field_0x31);
        edx = t2;
    }
    else
    {
        edx = t2;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        t3 = (XI_GLOBAL(uint32_t, 0x10578474u));
        t4 = ((uint32_t)(uintptr_t)self->field_0x8);
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
        t5 = xi_ld32(XI_PTR(unsigned char *, t3) + (164));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
        t6 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 0u, machine_edx, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        t7 = (XI_GLOBAL(uint32_t, 0x106218b8u));
        t8 = (XI_GLOBAL(uint32_t, 0x106218b4u));
        t9 = (self->field_0x32);
        CTkMenuMng_fn_10160290(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0u, &pnx_callee_st, &pnx_callee_top, 0u);
        d10 = xi_fpop(pnx_st, pnx_top);
        t11 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t11));
        t12 = (uint32_t)(int16_t)(t7 - t8) - (uint32_t)(int16_t)t9 - 0xa0u;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t12));
        t13 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t13));
        *out_edx = t12;
        d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - d10) * (double)(int32_t)t11) - (double)(XI_GLOBAL(uint32_t, 0x1032a698u))) - (double)(int32_t)t12) + (double)(int32_t)t13);
        xi_fpush(pnx_st, pnx_top, d14);
        t15 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t16 = machine_edx;
        xi_st16(pnx_sp0 + (-8), (uint16_t)((uint16_t)t15));
        if (t5 == 0u)
        {
            eax = t15;
            edx = t16;
        }
        else
        {
            eax = t15;
            ebp = t5;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808080u));
            t17 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t17));
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(int16_t)eax));
            *out_eax = eax;
            *out_edx = (uint32_t)(int16_t)eax;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-24)));
            t18 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ebp), (uint32_t)(int16_t)eax, t17, 0x80808080u, 0u, 0u, ebp, in_ebx, ebp, in_edi, edx, in_esi, in_fswx, ebp, in_ebx, in_edi, edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t19 = machine_edx;
            eax = t18;
            edx = t19;
        }
    }
    *out_edx = edx;
    return;
}
