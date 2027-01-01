/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d62c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_DrawResourceShadows_100d62c0.h"
#include "CXiActor_SpawnResourceGenerators_10085060.h"
#include "KzObject_GetOsmResFile_10029e70.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "YmResource_fn_10071060_10071060.h"

void CXiSkeletonActor_DrawResourceShadows(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_edx = in_edx;
    pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x1e0u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)));
    t1 = (*out_edx);
    if ((uint32_t)(uintptr_t)(self) == 0u)
    {
        eax = (uint32_t)(uintptr_t)(self);
        edx = t1;
        loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = in_ebx;
        loc_c = in_edi;
    }
    else
    {
        edx = t1;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) == 0u)
        {
            eax = (uint32_t)(uintptr_t)(self);
            loc_4 = (uint32_t)(uintptr_t)(self);
            loc_8 = in_ebx;
            loc_c = in_edi;
        }
        else
        {
            *out_eax = (uint32_t)(uintptr_t)(self);
            *out_edx = edx;
            t2 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), (*out_edx), (pnx_sp0_src - 0x10u), out_edx);
            t3 = (*out_edx);
            if ((uint8_t)t2 == 0u)
            {
                eax = t2;
                edx = t3;
                loc_4 = (uint32_t)(uintptr_t)(self);
                loc_8 = in_ebx;
                loc_c = in_edi;
            }
            else
            {
                eax = t2;
                t4 = xi_ld32(pnx_sp0 + (-4));
                xi_st32(pnx_sp0 + (-16), (uint32_t)(t4));
                *out_eax = eax;
                { pnx_callee_eax = (*out_eax); t5 = CXiActor_SpawnResourceGenerators(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t4, reg_ebp, (*out_ebx), (*out_edi), t4, (*out_esi), in_fswx, reg_ebp, (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t6 = (*out_edx);
                eax = t5;
                edx = t6;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
            }
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t7 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)(self) + 0x674u, &pnx_callee_eax), pnx_callee_eax); }
    t8 = (*out_edx);
    if (t7 == 0u)
    {
        eax = t7;
        edx = t8;
        esi = in_esi;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
    else
    {
        eax = t7;
        edx = t8;
        edi = t7;
        if (xi_ld32(XI_PTR(unsigned char *, edi)) == 0u)
        {
            esi = in_esi;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, edi));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
            loc_10 = in_esi;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
L_100d6312: ;
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t9 = (KzObject_GetOsmResFile(ecx, &pnx_callee_eax), pnx_callee_eax); }
            t10 = (*out_edx);
            if (t9 == 0u)
            {
                eax = t9;
                edx = t10;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
            }
            else
            {
                edx = t10;
                esi = t9;
                if (xi_ld32(XI_PTR(unsigned char *, esi)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi));
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    goto L_100d6357;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, esi));
L_100d6323: ;
                t11 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(t11));
                if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) == 0u)
                {
                    loc_4 = t11;
                }
                else
                {
                    eax = t11;
                    loc_4 = t11;
                    if (xi_ld32(XI_PTR(unsigned char *, eax)) != 0u)
                    {
                        *out_eax = eax;
                        *out_edx = edx;
                        t12 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
                        t13 = (*out_edx);
                        if ((uint8_t)t12 == 0u)
                        {
                            edx = t13;
                            loc_4 = xi_ld32(pnx_sp0 + (-4));
                        }
                        else
                        {
                            edx = t13;
                            t14 = xi_ld32(pnx_sp0 + (-4));
                            xi_st32(pnx_sp0 + (-20), (uint32_t)(t14));
                            { pnx_callee_eax = (*out_eax); CXiActor_SpawnResourceGenerators(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t14, reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, reg_ebp, (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                            t15 = (*out_edx);
                            edx = t15;
                            loc_4 = xi_ld32(pnx_sp0 + (-4));
                        }
                    }
                }
                if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi)) + 4u)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi)) + 4u));
                    esi = xi_ld32(XI_PTR(unsigned char *, esi)) + 4u;
                    goto L_100d6323;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi)) + 4u));
            }
L_100d6357: ;
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi)) + 4u)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi)) + 4u));
                edi = xi_ld32(XI_PTR(unsigned char *, edi)) + 4u;
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                goto L_100d6312;
            }
            esi = xi_ld32(pnx_sp0 + (-16));
        }
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = esi;
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    { *out_eax = eax; return; }
}
