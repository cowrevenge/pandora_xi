/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044ae0 */
#define XI_TYPED
#include "CMoElem_AdvanceTimer_10044ae0.h"
#include "YmGenerater_YmGenerater_UpdateAttachIfPresent_10053dd0.h"

/* not converted yet: YmGenerater_MakeRefMatrix */
#ifdef XI_JUDGE32
#include "YmGenerater_MakeRefMatrix_100473f0.h"
#define YmGenerater_MakeRefMatrix(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(YmGenerater_MakeRefMatrix)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t YmGenerater_MakeRefMatrix(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: CMoGeneratorClone_ExecuteCmdList */
#ifdef XI_JUDGE32
#include "CMoGeneratorClone_ExecuteCmdList_1004e720.h"
#ifdef XI_STACK
#define CMoGeneratorClone_ExecuteCmdList(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (CMoGeneratorClone_ExecuteCmdList)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a12), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
#define CMoGeneratorClone_ExecuteCmdList(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (CMoGeneratorClone_ExecuteCmdList)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a12), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#endif
#else
extern void CMoGeneratorClone_ExecuteCmdList(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CMoGeneratorClone_ExecuteCmdList(sp, ...) (CMoGeneratorClone_ExecuteCmdList)(__VA_ARGS__)
#endif
uintptr_t CMoElem_AdvanceTimer(uint32_t pnx_entry, struct o_10044ae0_1 *self, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_zf, uint32_t machine_edi, struct o_10044ae0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = (uintptr_t)self;
    double d1;
    double d2;
    double d4;
    double d7;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10044ae0_v148 *t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10044ae0_v148 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_10044af1;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_10044af5;
        case 3:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_10044af7;
        case 4:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_10044b15;
        case 5:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_10044b39;
        case 6:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_10044b3d;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_10044b58;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_10044b6c;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_10044b7c;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_10044b8c;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_10044b9b;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_10044ba2;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_10044bad;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_10044bbb;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_10044bca;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_10044bce;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_10044bda;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_10044bdc;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_10044beb;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_10044bef;
        case 21:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_10044bfd;
        default:
            break;
    }
    if (self->f_fc == 0)
    {
        eax = self->f_fc;
    E_10044af5:;
        edi = 0u;
    }
    else
    {
        eax = self->f_fc;
    E_10044af1:;
        edi = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_10044af7:;
    d1 = (double)self->f_114;
    d2 = (double)g_103295d8;
    self->f_178 = (uint8_t)1u;
    if (d1 == d2)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d2, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10044bca;
    }
E_10044b15:;
    t3 = g_1047bfa8;
    d4 = xi_fr(pnx_fcw, ((double)self->f_110) - ((double)((struct o_10040220_v657 *)g_1047bfa8)->f_eb0));
    self->f_110 = (float)((float)d4);
    if (!(d4 < ((double)g_1032961c)))
    {
        edx = in_edx;
        goto L_10044ba2;
    }
    eax = ((uint32_t)t3 & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
E_10044b39:;
    if (edi == 0)
    {
        goto L_10044b8c;
    }
E_10044b3d:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (CMoGeneratorClone_ExecuteCmdList(-20, 0x0u, (uintptr_t)((struct o_10044ae0_v115 *)edi), reg_ebp, (uint32_t)(*out_ebx), (*out_edi), (*out_esi), in_fswx, reg_ebp, (uint32_t)(*out_ebx), (*out_edi), (*out_esi), (uintptr_t)self, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t6 = (*out_edx);
    d7 = (double)self->f_110;
    if (!(d7 < ((double)g_1032961c)))
    {
        edx = t6;
        goto L_10044ba2;
    }
    edx = t6;
E_10044b58:;
    t8 = self->f_10c;
    self->f_178 = (uint8_t)0u;
    if (!(((uint32_t)t8 >> 0x1du) & 1u))
    {
        goto L_10044bbb;
    }
E_10044b6c:;
    t9 = self->f_164;
    *(uint32_t *)&self->f_110 = 0u;
    if (t9 == 0u)
    {
        goto L_10044b9b;
    }
    eax = t9;
E_10044b7c:;
    if (((*((struct o_10044970_v306 **)eax))->f_18 & 0x7fffu) > 1u)
    {
        edx = (uintptr_t)(*((struct o_10044970_v306 **)eax));
        goto L_10044b9b;
    }
    eax = (*((struct o_10044970_v306 **)eax))->f_18 & 0x7fffu;
L_10044b8c:;
E_10044b8c:;
    *out_eax = eax;
    t12 = XI_CALL_AT(-12, (uintptr_t)self->f_0->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)t12 & 0xffffff00u) | 1u;
L_10044b9b:;
E_10044b9b:;
    self->f_178 = (uint8_t)1u;
L_10044ba2:;
E_10044ba2:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = edx;
    t13 = self->f_0;
    t14 = XI_CALL_AT(-12, (uintptr_t)t13->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t15 = (*out_edx);
    if (((uint8_t)t14) == 0u)
    {
        eax = t14;
        edx = t15;
        goto L_10044beb;
    }
    eax = t14;
    edx = t15;
E_10044bad:;
    zf = !((((struct o_10044ae0_v155 *)edi)->f_d8 >> 9u) & 1u);
L_10044bda:;
E_10044bda:;
    if (!zf)
    {
    E_10044bdc:;
        *out_eax = eax;
        *out_edx = edx;
        t16 = YmGenerater_MakeRefMatrix(0x0u, (uintptr_t)self, (*out_eax), (uintptr_t)self, (*out_edx), out_edx);
        t17 = (*out_edx);
        *out_edx = t17;
        t18 = ((XI_AT(-20) YmGenerater_YmGenerater_UpdateAttachIfPresent((uintptr_t)((struct o_10044ae0_v164 *)edi), t16, (*out_eax), reg_ebp, (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    }
L_10044beb:;
E_10044beb:;
    if (edi == 0)
    {
        goto L_10044bfd;
    }
E_10044bef:;
    *out_eax = eax;
    t20 = XI_CALL_AT(-12, (uintptr_t)c_1004a980, 0x2u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 1u, (uintptr_t)self);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)t20 & 0xffffff00u;
L_10044bbb:;
E_10044bbb:;
    *out_eax = (uintptr_t)self->f_0;
    t10 = self->f_0;
    t11 = XI_CALL_AT(-12, (uintptr_t)t10->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)t11 & 0xffffff00u) | 1u;
L_10044bca:;
E_10044bca:;
    if (edi == 0)
    {
        goto L_10044bfd;
    }
E_10044bce:;
    edx = ((struct o_10044ae0_v155 *)edi)->f_d8 >> 9u;
    zf = !((((struct o_10044ae0_v155 *)edi)->f_d8 >> 9u) & 1u);
    goto L_10044bda;
L_10044bfd:;
E_10044bfd:;
    self->f_54 = 0u;
    self->f_58 = 0u;
    self->f_5c = 0u;
    self->f_188 = 0u;
    self->f_18c = 0u;
    self->f_190 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
}

#undef YmGenerater_MakeRefMatrix
#undef CMoGeneratorClone_ExecuteCmdList
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoElem_AdvanceTimer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) CMoElem_AdvanceTimer(((a0) == 0x10044af1u ? 1u : (a0) == 0x10044af5u ? 2u : (a0) == 0x10044af7u ? 3u : (a0) == 0x10044b15u ? 4u : (a0) == 0x10044b39u ? 5u : (a0) == 0x10044b3du ? 6u : (a0) == 0x10044b58u ? 7u : (a0) == 0x10044b6cu ? 8u : (a0) == 0x10044b7cu ? 9u : (a0) == 0x10044b8cu ? 10u : (a0) == 0x10044b9bu ? 11u : (a0) == 0x10044ba2u ? 12u : (a0) == 0x10044badu ? 13u : (a0) == 0x10044bbbu ? 14u : (a0) == 0x10044bcau ? 15u : (a0) == 0x10044bceu ? 16u : (a0) == 0x10044bdau ? 17u : (a0) == 0x10044bdcu ? 18u : (a0) == 0x10044bebu ? 19u : (a0) == 0x10044befu ? 20u : (a0) == 0x10044bfdu ? 21u : 0u), (struct o_10044ae0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (struct o_10044ae0_1 *)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
