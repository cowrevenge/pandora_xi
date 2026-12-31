/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026e5b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_UpdateModels_1026e5b0.h"
#include "SqDebug_GetFlagByte14_102857f0.h"
#include "SqDebug_InvokeCallback18_10285810.h"
#include "SqMatrixConnect_Advance_1027e4b0.h"
#include "SqMatrixConnect_IsConnected_1027e460.h"
#include "scnCameraGetInfo_10273390.h"
#include "sqmdModelLookAt_10278eb0.h"
#include "sqmdModelUpdate_102784b0.h"

void StAvatar_UpdateModels(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_c;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1099aee0u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x2cu);
    t1 = (SqMatrixConnect_IsConnected(XI_CAST(uint32_t *, 0x1099aee0u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        ecx = t2;
        edx = t3;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1099aee0u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t4 = (SqMatrixConnect_Advance(0u, XI_CAST(unsigned char *, 0x1099aee0u), 0x1099aee0u, arg1, edi, edx, esi, 0u, (pnx_sp0_src - 0x20u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1099af00u));
        *out_ecx = t5;
        *out_edx = t6;
        pnx_esp = pnx_sp0_src - 0x10u;
        t7 = (SqDebug_GetFlagByte14(XI_CAST(uint32_t *, 0x1099af00u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if ((uint8_t)t7 == 0u)
        {
            ecx = t8;
            edx = t9;
            loc_c = in_ebx;
            loc_10 = in_esi;
            loc_14 = in_edi;
        }
        else
        {
            eax = t7;
            ecx = t8;
            edx = t9;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1099af00u));
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x1cu;
            *out_eax = (SqDebug_InvokeCallback18(XI_CAST(unsigned char *, 0x1099af00u), eax, ecx), 0u);
            t10 = (*out_ecx);
            t11 = (*out_edx);
            ecx = t10;
            edx = t11;
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1099aedcu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099aedcu));
        if ((int32_t)(XI_GLOBAL(uint32_t, 0x1099aed8u)) <= 0)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1099aed8u));
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1099aed8u));
            esi = eax + 0xbcu;
            edi = 0u;
L_1026e617: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(esi - 0xbcu));
            *out_eax = esi - 0xbcu;
            pnx_esp = pnx_sp0_src - 0x14u;
            t12 = pnx_gcall_at(pnx_esp, 0x1027dd90u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), 1u, (uint32_t)(uintptr_t)(esi - 0xbcu));
            t13 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
            *out_ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            *out_edx = t13;
            t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            pnx_esp = pnx_sp0_src - 0x18u;
            t15 = (SqDebug_GetFlagByte14(XI_CAST(uint32_t *, t14), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t16 = (*out_ecx);
            t17 = (*out_edx);
            if ((uint8_t)t15 == 0u)
            {
                ecx = t16;
                edx = t17;
            }
            else
            {
                edx = t17;
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (-40)) < 0) goto L_1026e65a;
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (-40));
                if ((xi_ld8(XI_PTR(unsigned char *, ecx * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u)))) & 4u) == 0u)
                {
                    edx = ecx * 0x15u;
                    ecx = (XI_GLOBAL(uint32_t, 0x1099aed0u));
                    goto L_1026e68a;
                }
                eax = ecx * 0x2bu;
                ecx = (XI_GLOBAL(uint32_t, 0x1099aed0u));
                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
                edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                loc_18 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
L_1026e682: ;
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x1cu;
                *out_eax = (SqDebug_InvokeCallback18(XI_CAST(unsigned char *, loc_18), eax, ecx), 0u);
                t18 = (*out_ecx);
                t19 = (*out_edx);
                ecx = t18;
                edx = t19;
            }
L_1026e68a: ;
            if ((int32_t)(edi + 1u) < (int32_t)(XI_GLOBAL(uint32_t, 0x1099aed8u)))
            {
                esi = esi + 0xc0u;
                edi = edi + 1u;
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                goto L_1026e617;
            }
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1099aed0u)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x1099aed0u));
        t20 = (XI_GLOBAL(uint32_t, 0x1099aeccu));
        XI_GLOBAL(uint32_t, 0x1099af48u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1099af4cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1099af50u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1099af54u) = (uint32_t)(0u);
;
        if ((int32_t)t20 > 0)
        {
            edx = 0u;
            esi = esi + 0x98u;
            edi = 0u;
L_1026e6dc: ;
            if ((xi_ld32(XI_PTR(unsigned char *, esi) + (-152)) & 0x200u) != 0u)
            {
                t21 = xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(t21));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
                t22 = xi_ld32(XI_PTR(unsigned char *, esi) + (-8));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t22));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                t23 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t23));
                *out_ecx = t22;
                *out_edx = t23;
                pnx_esp = pnx_sp0_src - 0x14u;
                *out_eax = (sqmdModelLookAt(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, t21, t23, 0u, t22, eax, in_ebp, in_ebx, edi, edx, esi, in_fswx, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x18u), t21, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                t24 = (*out_ecx);
                t25 = (*out_edx);
                ecx = t24;
                edx = t25;
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
            t26 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t26));
            pnx_esp = pnx_sp0_src - 0x14u;
            *out_eax = (sqmdModelUpdate(0u, XI_CAST(unsigned char *, (*out_ecx)), t26, in_ebx, edi, edx, esi, in_zf, in_ebp, in_ebx, edi, esi, (pnx_sp0_src - 0x1cu), t26, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            eax = 0u;
L_1026e709: ;
            t27 = xi_ld32(XI_PTR(unsigned char *, 0x1099af48u + eax)) + xi_ld32(XI_PTR(unsigned char *, 0x109f8270u + eax));
            t28 = xi_ld32(XI_PTR(unsigned char *, 0x109f8270u + eax));
            xi_st32(XI_PTR(unsigned char *, 0x1099af48u + eax), (uint32_t)(t27));
            if ((int32_t)(eax + 4u) < 16)
            {
                eax = eax + 4u;
                goto L_1026e709;
            }
            ecx = t28;
            edx = t27;
            if ((int32_t)(edi + 1u) < (int32_t)(XI_GLOBAL(uint32_t, 0x1099aeccu)))
            {
                esi = esi + 0xacu;
                edi = edi + 1u;
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                goto L_1026e6dc;
            }
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
    }
    *out_ebx = loc_c;
    *out_esi = loc_10;
    *out_edi = loc_14;
    return;
L_1026e65a: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffffffffu));
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = (scnCameraGetInfo(0xffffffffu, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), &pnx_callee_eax), 0u);
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (32)) == xi_ld32(pnx_sp0 + (-8)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (32));
        edx = xi_ld32(pnx_sp0 + (-8));
        goto L_1026e681;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (32));
    edx = xi_ld32(pnx_sp0 + (-8));
    if (ecx != xi_ld32(pnx_sp0 + (-4))) goto L_1026e68a;
L_1026e681: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    loc_18 = eax;
    goto L_1026e682;
}
