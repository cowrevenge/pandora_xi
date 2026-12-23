/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10053a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Generator_StopGenerators_10053a00.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "Generator_ClearSubobjectOrSetFlag_10053890.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "ResourceIter_Start_10074310.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmGenerater_Stop_100538e0.h"
#include "YmResourceFile_fn_10073b20_10073b20.h"
#include "YmResource_AddRef_10071e90.h"

uint32_t Generator_StopGenerators(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
uint32_t af;
    uint32_t cf;
    double d10;
    double d11;
    double d21;
    double d22;
    double d23;
    double d46;
    double d47;
    double d48;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_20;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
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
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1032b108u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)(self));
    xi_st8(pnx_sp0 + (-33), (uint8_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x48u);
    t1 = (uint32_t)(uintptr_t)(CYyObject_IsKindOf((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x1032b108u, in_edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_20 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        edx = t2;
        if (xi_ld32(self + (40)) == 0u)
        {
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            loc_20 = 0u;
        }
        else
        {
            eax = xi_ld32(self + (40));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
            loc_20 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
        edi = loc_20;
    }
    if (arg1 == 0u) goto L_10053b89;
    eax = arg1;
    loc_28 = in_ebx;
    loc_2c = in_ebp;
    loc_30 = in_esi;
    loc_34 = in_edi;
L_10053a49: ;
    ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
L_10053a50: ;
    if (ebx == 0u) goto L_10053c65;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    t3 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    pnx_esp = pnx_sp0_src - 0x34u;
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_10053b50;
    }
    eax = t4;
    edx = t5;
    esi = t4;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1032b108u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x34u;
    t6 = CYyObject_IsKindOf(XI_CAST(unsigned char *, esi), 0x1032b108u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        eax = t6;
        edx = t7;
        goto L_10053b50;
    }
    eax = t6;
    edx = t7;
    if (esi != (uint32_t)(uintptr_t)(self)) goto L_10053ad5;
    if ((uint8_t)arg3 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg3;
        goto L_10053abc;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg3;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    pnx_esp = pnx_sp0_src - 0x34u;
    t8 = (uint32_t)(uintptr_t)((Generator_ClearSubobjectOrSetFlag((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax, edx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t9 = (*out_edx);
    d10 = (double)xi_ldf32(self + (208));
    d11 = (double)xi_ldf32(self + (200));
    if ((xi_fsw(d10, d11, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d10, d11, (*pnx_top), 0u, in_fswx) & 0x4100u;
        edx = t9;
        goto L_10053b50;
    }
    edx = t9;
    t12 = xi_ld32(self + (208));
    xi_st32(self + (200), (uint32_t)(t12));
    eax = t12;
    ebx = xi_ld32(XI_PTR(unsigned char *, ebx) + (44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    goto L_10053a50;
L_10053abc: ;
    xi_st8(pnx_sp0 + (-33), (uint8_t)(1u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg4));
    *out_ebp = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;
    t13 = (uint32_t)(uintptr_t)(YmGenerater_Stop(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg4, eax, in_ebp, ebx, edi, (*out_edx), esi, in_fswx, in_ebp, edi, esi, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    ebx = xi_ld32(XI_PTR(unsigned char *, ebx) + (44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    goto L_10053a50;
L_10053ad5: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (40)) == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
    if (eax != xi_ld32(pnx_sp0 + (-32))) goto L_10053b50;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;
    t15 = YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, esi + 0x30u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    if (t15 == 0u)
    {
        eax = t15;
        edx = t16;
        goto L_10053b03;
    }
    eax = t15;
    edx = t16;
    edi = esi + 0x30u;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;
    t17 = YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, edi), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    if (t17 != arg2)
    {
        eax = t17;
        edx = t18;
        goto L_10053b50;
    }
    eax = t17;
    edx = t18;
L_10053b03: ;
    if ((uint8_t)arg3 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg3;
        ecx = esi;
        goto L_10053b58;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg3;
    ecx = esi;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    pnx_esp = pnx_sp0_src - 0x34u;
    t19 = (Generator_ClearSubobjectOrSetFlag(XI_CAST(unsigned char *, ecx), 0u, eax, edx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t20 = (*out_edx);
    d21 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (208));
    if (d21 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (t19 & 0xffff0000u) | (uint16_t)xi_fsw(d21, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = t20;
        goto L_10053b50;
    }
    eax = (t19 & 0xffff0000u) | (uint16_t)xi_fsw(d21, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    edx = t20;
    d22 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (208));
    d23 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (200));
    if ((xi_fsw(d22, d23, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d22, d23, (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_10053b50;
    }
    eax = xi_fsw(d22, d23, (*pnx_top), 0u, in_fswx) & 0x4100u;
    t24 = xi_ld32(XI_PTR(unsigned char *, esi) + (208));
    t25 = xi_ld16(XI_PTR(unsigned char *, esi) + (24));
    xi_st32(XI_PTR(unsigned char *, esi) + (200), (uint32_t)(t24));
    if ((t25 & 0x7fffu) == 0u)
    {
        edx = t24;
        cf = 0u;
        pf = PARITY((uint8_t)t25);
        af = 0u;
        zf = (t25 & 0x7fffu) == 0u;
        sf = (int16_t)(t25 & 0x7fffu) < 0;
        of = 0u;
        goto L_10053b75;
    }
    edx = t24;
L_10053b50: ;
    ebx = xi_ld32(XI_PTR(unsigned char *, ebx) + (44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    goto L_10053a50;
L_10053b58: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;
    (YmResource_AddRef(ecx, eax, ecx, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg4));
    *out_ebp = (uint32_t)(uintptr_t)(self);
    *out_edx = t26;
    t27 = YmGenerater_Stop(0u, XI_CAST(unsigned char *, esi), arg4, arg4, in_ebp, ebx, edi, (*out_edx), esi, in_fswx, in_ebp, edi, esi, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t28 = (*out_edx);
    t29 = in_cf;
    t30 = in_pf;
    t31 = in_af;
    t32 = in_zf;
    t33 = in_sf;
    t34 = in_of;
    *out_edx = t28;
    t35 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, esi), edi, edx, esi, esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t36 = (*out_edx);
    xi_st8(pnx_sp0 + (-33), (uint8_t)(1u));
    eax = t35;
    edx = t36;
    cf = in_cf;
    pf = in_pf;
    af = in_af;
    zf = in_zf;
    sf = in_sf;
    of = in_of;
L_10053b75: ;
    t37 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t37));
    *out_cf = cf;
    *out_pf = pf;
    *out_af = af;
    *out_zf = zf;
    *out_sf = sf;
    *out_of = of;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;
    t38 = (YmResourceFile_fn_10073b20(0u, t37, edi, esi, edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    goto L_10053a49;
L_10053b89: ;
    eax = arg1;
    loc_28 = in_ebx;
    loc_2c = in_ebp;
    loc_30 = in_esi;
    loc_34 = in_edi;
L_10053b91: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(5u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-68), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047d128u))));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;
    t40 = (ResourceIter_Start(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), (XI_GLOBAL(uint32_t, 0x1047d128u)), 5u, 0u, 0xffffffffu, 0u, ebx, esi, (pnx_esp - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
L_10053ba7: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;
    t42 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t43 = (*out_edx);
    if (t42 == 0u)
    {
        eax = t42;
        edx = t43;
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        goto L_10053c65;
    }
    eax = t42;
    edx = t43;
    esi = t42;
    if (!(xi_ld8(XI_PTR(unsigned char *, esi) + (26)) >> 2u & 1u))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (26)) >> 2u;
        goto L_10053ba7;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (26)) >> 2u;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (244)) == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (244));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
    if (eax != edi) goto L_10053ba7;
    if ((uint8_t)arg3 == 0u)
    {
        ecx = esi;
        goto L_10053c38;
    }
    ecx = esi;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    pnx_esp = pnx_sp0_src - 0x34u;
    t44 = (Generator_ClearSubobjectOrSetFlag(XI_CAST(unsigned char *, ecx), 0u, eax, edx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t45 = (*out_edx);
    d46 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (208));
    if (d46 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (t44 & 0xffff0000u) | (uint16_t)xi_fsw(d46, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = t45;
        goto L_10053ba7;
    }
    eax = (t44 & 0xffff0000u) | (uint16_t)xi_fsw(d46, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    edx = t45;
    d47 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (208));
    d48 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (200));
    if ((xi_fsw(d47, d48, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d47, d48, (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_10053ba7;
    }
    t49 = xi_ld32(XI_PTR(unsigned char *, esi) + (208));
    t50 = xi_ld16(XI_PTR(unsigned char *, esi) + (24));
    xi_st32(XI_PTR(unsigned char *, esi) + (200), (uint32_t)(t49));
    if ((t50 & 0x7fffu) != 0u)
    {
        eax = t49;
        goto L_10053ba7;
    }
    eax = t49;
    pf = PARITY((uint8_t)t50);
    zf = (t50 & 0x7fffu) == 0u;
    sf = (int16_t)(t50 & 0x7fffu) < 0;
    t51 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t51));
    *out_cf = 0u;
    *out_pf = pf;
    *out_af = 0u;
    *out_zf = zf;
    *out_sf = sf;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;
    t52 = (YmResourceFile_fn_10073b20(0u, t51, edi, esi, edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t53 = (*out_edx);
    eax = t52;
    edx = t53;
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    goto L_10053b91;
L_10053c38: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;
    t54 = (YmResource_AddRef(ecx, eax, ecx, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t55 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg4));
    *out_ebp = arg4;
    *out_edx = t55;
    t56 = YmGenerater_Stop(0u, XI_CAST(unsigned char *, esi), arg4, t54, in_ebp, ebx, edi, (*out_edx), esi, in_fswx, in_ebp, edi, esi, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t57 = (*out_edx);
    t58 = in_cf;
    t59 = in_pf;
    t60 = in_af;
    t61 = in_zf;
    t62 = in_sf;
    t63 = in_of;
    *out_edx = t57;
    t64 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, esi), edi, edx, esi, esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t65 = (*out_edx);
    t66 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t66));
    t67 = (XI_GLOBAL(uint32_t, 0x1047d128u));
    xi_st8(pnx_sp0 + (-33), (uint8_t)(1u));
    *out_cf = in_cf;
    *out_pf = in_pf;
    *out_af = in_af;
    *out_zf = in_zf;
    *out_sf = in_sf;
    *out_of = in_of;
    *out_edx = t65;
    t68 = (YmResourceFile_fn_10073b20(0u, t66, edi, esi, edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t69 = (*out_edx);
    eax = t68;
    edx = t69;
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    goto L_10053b91;
L_10053c65: ;
    *out_ebx = loc_28;
    *out_esi = loc_30;
    *out_edi = loc_34;
    *out_ebp = loc_2c;
    *out_edx = edx;
    return (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-33));
    return eax;
}
