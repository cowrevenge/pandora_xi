/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026ece0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_FreeAllSlots_1026ece0.h"
#include "Mdl_ClearSlotFlags_1026ee20.h"
#include "Mdl_do_sqmdModelShow_10273830.h"
#include "SceneCamera_ApplySceneToModel_10273700.h"
#include "SceneRecord_ClearCurrentField4_102738c0.h"
#include "SceneRecord_ClearGroupField4_10273890.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdModelFindDMBHdr_10277ad0.h"

uint32_t Mdl_FreeAllSlots(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    SceneRecord_ClearGroupField4(1u); t1 = 0u;
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    SceneRecord_ClearGroupField4(2u); t4 = 0u;
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    SceneRecord_ClearCurrentField4(); t7 = 0u;
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_ecx = t8;
    *out_edx = t9;
    Mdl_ClearSlotFlags();
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1099aeccu)) <= 0)
    {
        edx = t11;
    }
    else
    {
        ecx = t10;
        edx = t11;
        loc_4 = (XI_GLOBAL(uint32_t, 0x1099aeccu));
        ebp = 0xffffffffu;
        esi = 0u;
        edi = 0u;
        loc_8 = 0u;
L_1026ed1e: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 0xa8u)) != 0u)
        {
            ebx = esi + (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 0xa8u;
            esi = esi + (XI_GLOBAL(uint32_t, 0x1099aed0u));
            if ((xi_ld32(XI_PTR(unsigned char *, esi)) & 0x20u) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi));
                goto L_1026ed72;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, esi));
            if ((int32_t)ebp < 0) goto L_1026ed90;
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi)); t12 = sq_debug_printf(0x103b1a2cu, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
            t13 = (*out_ecx);
            t14 = (*out_edx);
            *out_ebx = ebx;
            *out_ecx = t13;
            *out_edx = t14;
            { xi_st32(pnx_sp0 + (-36), (uint32_t)(edi)); sq_debug_printf(0x103b1a0cu, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx); }
            t15 = (*out_ecx);
            t16 = (*out_edx);
            if (!(xi_ld32(XI_PTR(unsigned char *, esi)) >> 8u & 1u))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi));
                ecx = t15;
                edx = t16;
                *out_ebx = ebx;
                *out_ecx = ecx;
                *out_edx = edx;
                { xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx)); (sqmdModelFindDMBHdr(XI_CAST(unsigned char *, (*out_ecx)), ebx, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                t17 = (*out_ecx);
                t18 = (*out_edx);
                ecx = t17;
                edx = t18;
            }
            else
            {
                ecx = t15;
                edx = t16;
                xi_st32(XI_PTR(unsigned char *, ebx), (uint32_t)(0u));
            }
L_1026ed8a: ;
            XI_GLOBAL(uint32_t, 0x1099aeccu) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1099aeccu)) - 1u);
        }
L_1026ed90: ;
        if ((int32_t)(edi + 1u) < (int32_t)loc_4)
        {
            esi = loc_8 + 0xacu;
            edi = edi + 1u;
            loc_8 = loc_8 + 0xacu;
            goto L_1026ed1e;
        }
    }
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1099aeccu)) > 0)
    {
        ebx = 0u;
        edi = 0u;
L_1026edbd: ;
        if (xi_ld32(XI_PTR(unsigned char *, edi + (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 0xa8u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi + (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 0xa8u));
            ecx = (XI_GLOBAL(uint32_t, 0x1099aed0u));
            esi = edi + (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 0xa8u;
            if ((xi_ld32(XI_PTR(unsigned char *, eax + 0xa8u)) & 0x8000u) == 0u)
            {
                loc_1c = 1u;
            }
            else
            {
                loc_1c = 2u;
            }
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = ecx;
            { xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx)); t21 = (SceneCamera_ApplySceneToModel(XI_CAST(unsigned char *, (*out_ecx)), eax, loc_1c, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t22 = (*out_ecx);
            *out_ebx = ebx;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, esi));
            t23 = xi_ld32(XI_PTR(unsigned char *, esi));
            { pnx_callee_eax = (*out_eax); (Mdl_do_sqmdModelShow(0u, XI_CAST(unsigned char *, (*out_ecx)), t23, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_zf, reg_esi, (pnx_sp0_src - 0x24u), t23, 1u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
            t24 = (*out_edx);
            edx = t24;
        }
        if ((int32_t)(ebx + 1u) < (int32_t)(XI_GLOBAL(uint32_t, 0x1099aeccu)))
        {
            ebx = ebx + 1u;
            edi = edi + 0xacu;
            goto L_1026edbd;
        }
    }
    *out_ebx = in_ebx;
    return 0u;
L_1026ed72: ;
    if (!(eax >> 8u & 1u))
    {
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx)); (sqmdModelFindDMBHdr(XI_CAST(unsigned char *, (*out_ecx)), ebx, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t19 = (*out_ecx);
        t20 = (*out_edx);
        ecx = t19;
        edx = t20;
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, ebx), (uint32_t)(0u));
    }
    ebp = edi;
    goto L_1026ed8a;
    return 0u;
}
