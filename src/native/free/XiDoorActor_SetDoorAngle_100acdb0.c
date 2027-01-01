/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100acdb0 */
#define XI_TYPED
#include "XiDoorActor_SetDoorAngle_100acdb0.h"

/* not converted yet: XiDoorActor_MakeDoorMatrix */
#ifdef XI_JUDGE32
#include "XiDoorActor_MakeDoorMatrix_100acef0.h"
#ifdef XI_STACK
#define XiDoorActor_MakeDoorMatrix(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13) (XiDoorActor_MakeDoorMatrix)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define XiDoorActor_MakeDoorMatrix(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13) (XiDoorActor_MakeDoorMatrix)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void XiDoorActor_MakeDoorMatrix(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiDoorActor_MakeDoorMatrix(sp, ...) (XiDoorActor_MakeDoorMatrix)(__VA_ARGS__)
#endif
uint32_t XiDoorActor_SetDoorAngle(struct o_100acdb0_0 *self, uintptr_t arg1, struct o_1001e6d0_1 *arg2, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    double d1;
    double d10;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t t11;
    uint32_t t12;
    if ((xi_fsw((double)arg2->f_0, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)arg2->f_0, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw((double)arg2->f_0, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u;
        d1 = xi_fr(pnx_fcw, ((double)arg2->f_0) - ((double)g_10329d2c));
        arg2->f_0 = (float)((float)d1);
    }
    if (!(((double)arg2->f_0) < ((double)g_10329d28)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)arg2->f_0, (double)g_10329d28, (*pnx_top), 0u, in_fswx));
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)arg2->f_0, (double)g_10329d28, (*pnx_top), 0u, in_fswx));
        d2 = xi_fr(pnx_fcw, ((double)arg2->f_0) + ((double)g_10329d2c));
        arg2->f_0 = (float)((float)d2);
    }
    d3 = (double)arg2->f_4;
    if ((xi_fsw(d3, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d3, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d3, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u;
        d4 = xi_fr(pnx_fcw, ((double)arg2->f_4) - ((double)g_10329d2c));
        arg2->f_4 = (float)((float)d4);
    }
    d5 = (double)arg2->f_4;
    if (!(d5 < ((double)g_10329d28)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d5, (double)g_10329d28, (*pnx_top), 0u, in_fswx));
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d5, (double)g_10329d28, (*pnx_top), 0u, in_fswx));
        d6 = xi_fr(pnx_fcw, ((double)arg2->f_4) + ((double)g_10329d2c));
        arg2->f_4 = (float)((float)d6);
    }
    d7 = (double)arg2->f_8;
    if ((xi_fsw(d7, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d7, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d7, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u;
        d8 = xi_fr(pnx_fcw, ((double)arg2->f_8) - ((double)g_10329d2c));
        arg2->f_8 = (float)((float)d8);
    }
    d9 = (double)arg2->f_8;
    if (d9 < ((double)g_10329d28))
    {
        d10 = xi_fr(pnx_fcw, ((double)arg2->f_8) + ((double)g_10329d2c));
        arg2->f_8 = (float)((float)d10);
    }
    self->a_5e4[(int32_t)((uint32_t)arg1)].f_0 = *(uint32_t *)&arg2->f_0;
    t11 = *(uint32_t *)&arg2->f_4;
    self->a_5e4[(int32_t)((uint32_t)arg1)].f_4 = t11;
    t12 = *(uint32_t *)&arg2->f_8;
    self->a_5e4[(int32_t)((uint32_t)arg1)].f_8 = t12;
    self->a_5e4[(int32_t)((uint32_t)arg1)].f_c = 0x3f800000u;
    (XiDoorActor_MakeDoorMatrix(-20, (uintptr_t)self, arg1, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    return reg_eax;
}

#undef XiDoorActor_MakeDoorMatrix

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_SetDoorAngle(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) XiDoorActor_SetDoorAngle((struct o_100acdb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1001e6d0_1 *)(uintptr_t)(a2), (a3), (a5), (a6), (a7)))
