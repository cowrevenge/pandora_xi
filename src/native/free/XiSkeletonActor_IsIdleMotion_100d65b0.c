/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d65b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_IsIdleMotion_100d65b0.h"
#include "KzMotionQueList_GetTail_1001b1a0.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_fn_10084370_10084370.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uint32_t XiSkeletonActor_IsIdleMotion(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    double d11;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    *out_edx = in_edx;
    t1 = xi_ld32(pnx_sp0 + (-12));
    { pnx_callee_eax = reg_eax; t2 = (XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
    *out_edx = t3;
    t4 = XiActor_fn_10084370(XI_CAST(struct XiActor *, (uint32_t)(uintptr_t)(self)), reg_eax, reg_eax, (uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0x24u), t2);
    t5 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        edx = t5;
        loc_8 = 0xffffffffu;
    }
    else
    {
        edx = t5;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffff00u));
        loc_8 = 0xffffff00u;
    }
    edi = 0u;
L_100d65e7: ;
    *out_edx = edx;
    { pnx_callee_eax = reg_eax; t6 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)(self) + 0x674u, &pnx_callee_eax), pnx_callee_eax); }
    t7 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t6)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t6));
        edx = t7;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t6));
        edx = t7;
        *out_edx = edx;
        { pnx_callee_eax = reg_eax; t8 = (KzMotionQueList_GetTail(XI_CAST(uint32_t *, eax + edi + 0x24u), &pnx_callee_eax), pnx_callee_eax); }
        t9 = (*out_edx);
        if (t8 == 0u)
        {
            eax = t8;
            edx = t9;
        }
        else
        {
            edx = t9;
            esi = t8;
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
            *out_edx = edx;
            pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi)) + 0x24u)), 0x12u, 0u, esi, 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)));
            t10 = (*out_edx);
            if (xi_ld32(pnx_sp0 + (-4)) == 0u)
            {
                eax = xi_ld32(pnx_sp0 + (-4));
                edx = t10;
            }
            else
            {
                if (((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x34u)))) + 0x20u)) ^ xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7c8u))) & xi_ld32(pnx_sp0 + (-8)) & 0xffffffu) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7c8u));
                    edx = xi_ld32(pnx_sp0 + (-8));
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7c8u));
                    edx = xi_ld32(pnx_sp0 + (-8));
                    if ((uint8_t)arg1 == 0u)
                    {
                        eax = (eax & 0xffffff00u) | (uint8_t)arg1;
                        goto L_100d664d;
                    }
                    eax = (eax & 0xffffff00u) | (uint8_t)arg1;
                    d11 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x10u));
                    if (d11 <= (double)(XI_GLOBAL(float, 0x1032c9a4u)))
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(float, 0x1032c9a4u)), (*pnx_top), 0u, in_fswx);
                        goto L_100d6652;
                    }
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(float, 0x1032c9a4u)), (*pnx_top), 0u, in_fswx);
L_100d664d: ;
                    loc_c = (xi_ld32(pnx_sp0 + (-12)) & 0xffffffu) | 0x1000000u;
                }
            }
        }
    }
L_100d6652: ;
    if ((int32_t)(edi + 0x14u) < 100)
    {
        edi = edi + 0x14u;
        goto L_100d65e7;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return (eax & 0xffffff00u) | loc_c >> 0x18u;
}
