/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026ece0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_FreeAllSlots_1026ece0.h"
#include "Mdl_ClearSlotFlags_1026ee20.h"
#include "SceneRecord_ClearCurrentField4_102738c0.h"
#include "SceneRecord_ClearGroupField4_10273890.h"
#include "sq_debug_printf_102858b0.h"

uint32_t Mdl_FreeAllSlots(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
    t1 = (SceneRecord_ClearGroupField4(1u), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    *out_ecx = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
    t4 = (SceneRecord_ClearGroupField4(2u), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    *out_ecx = t5;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-24)));
    t7 = (SceneRecord_ClearCurrentField4(), 0u);
    t8 = in_ecx;
    t9 = machine_edx;
    *out_ecx = t8;
    *out_edx = t9;
    (Mdl_ClearSlotFlags(), 0u);
    t10 = in_ecx;
    t11 = machine_edx;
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
            if ((xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 0x20u) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                goto L_1026ed72;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            if ((int32_t)ebp < 0) goto L_1026ed90;
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
            t12 = sq_debug_printf(0x103b1a2cu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t13 = in_ecx;
            t14 = machine_edx;
            *out_ebx = ebx;
            *out_ecx = t13;
            *out_edx = t14;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-32)));
            sq_debug_printf(0x103b1a0cu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t15 = in_ecx;
            t16 = machine_edx;
            if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (0)) >> 8u & 1u))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                ecx = t15;
                edx = t16;
                *out_ebx = ebx;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-8)));
                pnx_gcall(0x10277ad0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx));
                t17 = in_ecx;
                t18 = machine_edx;
                ecx = t17;
                edx = t18;
            }
            else
            {
                ecx = t15;
                edx = t16;
                xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(0u));
            }
L_1026ed8a: ;
            XI_GLOBAL(uint32_t, 0x1099aeccu) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1099aeccu)) - 1u);
;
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
            if ((xi_ld32(XI_PTR(unsigned char *, eax) + (168)) & 0x8000u) == 0u)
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
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t21 = pnx_gcall(0x10273700u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(loc_1c), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx));
            t22 = in_ecx;
            *out_ebx = ebx;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            t23 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-24)));
            pnx_gcall(0x10273830u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t23), 1u);
            t24 = machine_edx;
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
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall(0x10277ad0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx));
        t19 = in_ecx;
        t20 = machine_edx;
        ecx = t19;
        edx = t20;
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(0u));
    }
    ebp = edi;
    goto L_1026ed8a;
    return eax;
}
