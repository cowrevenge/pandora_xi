/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10285c80 */
#define XI_TYPED
#include "sqmdDMBModelSave_10285c80.h"
#include "fn_10313de9_10313de9.h"
#include "sqmdDMBIntListSave_102861e0.h"
#include "sqmdDMBMatrixSave_10287640.h"
#include "sqmdDMBObjectSlotsSave_102860e0.h"
#include "sqmdDMBShaderSave_10286f00.h"
#include "sqmdDMBStringSave_10287740.h"
#include "sqmdDMBTextureSave_10286b90.h"
#include "sqmdDMBUpdaterSlotsSave_10286170.h"
#include "sqmdDMBWordSave_10285fb0.h"

/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
uint32_t sqmdDMBModelSave(void *self, struct o_10285c80_1 *arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t100;
    void *t101;
    uintptr_t t102;
    uint32_t t103;
    void *t104;
    uintptr_t t105;
    uint32_t t106;
    uintptr_t t107;
    uint32_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uint32_t t12;
    void *t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    void *t19;
    void *t2;
    uintptr_t t20;
    void *t21;
    uint32_t t22;
    void *t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    void *t30;
    uint32_t t31;
    void *t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    void *t36;
    uint32_t t37;
    void *t38;
    uint32_t t39;
    uintptr_t t4;
    void *t40;
    uint32_t t41;
    void *t42;
    uint32_t t43;
    void *t44;
    uintptr_t t45;
    void *t46;
    uint32_t t47;
    uintptr_t t48;
    void *t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uint32_t t52;
    uint32_t t53;
    uintptr_t t54;
    void *t55;
    uintptr_t t56;
    void *t57;
    uint32_t t58;
    void *t59;
    uintptr_t t6;
    uint32_t t60;
    void *t61;
    uint32_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    uint32_t t66;
    uintptr_t t67;
    void *t68;
    uint32_t t69;
    void *t7;
    void *t70;
    uint32_t t71;
    void *t72;
    uint32_t t73;
    void *t74;
    uintptr_t t75;
    void *t76;
    uint32_t t77;
    uintptr_t t78;
    void *t79;
    uint32_t t8;
    uint32_t t80;
    void *t81;
    uint32_t t82;
    uintptr_t t83;
    uint32_t t84;
    uint32_t t85;
    uintptr_t t86;
    void *t87;
    uintptr_t t88;
    void *t89;
    void *t9;
    uint32_t t90;
    uintptr_t t91;
    void *t92;
    uint32_t t93;
    uint32_t t94;
    void *t95;
    uintptr_t t96;
    uint32_t t97;
    void *t98;
    uintptr_t t99;
    *out_ecx = (uintptr_t)self;
    t1 = ((XI_AT(-24) fn_10313de9(arg2, ebx, in_edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (g_109a2788 == 0)
    {
        ecx = (uintptr_t)t2;
        edx = t3;
        ebp = t1;
    }
    else
    {
        ecx = (uintptr_t)t2;
        edx = t3;
        ebp = t1;
        *out_ecx = ecx;
        t4 = ((XI_AT(-24) fn_10313de9(arg2, ebx, in_edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *out_ecx = t5;
        *out_eax = ((uint32_t)fn_10314d95(-36, (*out_ecx), g_109a2788, (uintptr_t)(&g_103b7f38), ebx, in_edi, t6, in_esi, out_eax, out_ecx, out_edx, g_109a2788, (uintptr_t)(&g_103b7f38)));
        t7 = ((void *)(*out_ecx));
        t8 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)t7;
        edx = t8;
    }
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_eax = XI_CALL_AT(-12, (uintptr_t)c_10285f20, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((void *)(*out_ecx)), (uintptr_t)edx, 3u, (uintptr_t)arg2, (uintptr_t)in_edi, (uintptr_t)in_esi);
    t9 = ((void *)(*out_ecx));
    t10 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t9;
    *out_eax = (XI_AT(-32) sqmdDMBObjectSlotsSave(((void *)(*out_ecx)), (struct o_102860e0_1 *)arg1, arg2, in_edi, t10, in_esi, out_eax, out_ecx, out_edx));
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    *out_ecx = t11;
    *out_eax = ((XI_AT(-40) sqmdDMBUpdaterSlotsSave((struct o_10286170_0 *)arg1, arg2, in_esi, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t13 = ((void *)(*out_ecx));
    t14 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t13;
    *out_edx = t14;
    *out_eax = (XI_AT(-48) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, 0xefbeddbau, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t15 = (uintptr_t)((void *)(*out_ecx));
    t16 = (uint32_t)(*out_edx);
    *out_edx = t16;
    *out_eax = (XI_AT(-56) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, 0xefbeddbau, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t17 = (uint32_t)(*out_edx);
    t18 = arg1->f_24;
    *out_ecx = t18;
    *out_eax = (XI_AT(-64) sqmdDMBWordSave((void *)(*out_ecx), arg2, arg2, in_edi, edx, in_esi, t18, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t19 = ((void *)(*out_ecx));
    t20 = arg1->f_28;
    *out_ecx = (uintptr_t)t19;
    *out_edx = t20;
    *out_eax = (XI_AT(-72) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, t20, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t21 = ((void *)(*out_ecx));
    t22 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t21;
    *out_edx = t22;
    *out_eax = (XI_AT(-80) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, 0xefbeddbau, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t23 = ((void *)(*out_ecx));
    t24 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t23;
    *out_edx = t24;
    *out_eax = (XI_AT(-88) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, 0xefbeddbau, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t25 = (uintptr_t)((void *)(*out_ecx));
    t26 = (uint32_t)(*out_edx);
    t27 = arg1->f_34;
    *out_edx = t26;
    *out_eax = (XI_AT(-28) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, t27, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t28 = (uint32_t)(*out_edx);
    t29 = arg1->f_38;
    *out_ecx = t29;
    *out_edx = t28;
    *out_eax = (XI_AT(-36) sqmdDMBWordSave((void *)(*out_ecx), arg2, arg2, in_edi, edx, in_esi, t29, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t30 = ((void *)(*out_ecx));
    t31 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t30;
    *out_edx = t31;
    *out_eax = (XI_AT(-44) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, 0xefbeddbau, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t32 = ((void *)(*out_ecx));
    t33 = (uint32_t)(*out_edx);
    *out_edx = t33;
    *out_eax = (XI_AT(-52) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, 0xefbeddbau, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t34 = (uint32_t)(*out_edx);
    t35 = arg1->f_48;
    if (((int32_t)arg1->f_48) > ((int32_t)arg1->f_44))
    {
        eax = arg1->f_44;
        ecx = t35;
        edx = t34;
        ebx = t35;
    }
    else
    {
        eax = arg1->f_44;
        ecx = t35;
        edx = t34;
        ebx = eax;
    }
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    *out_eax = (XI_AT(-28) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, eax, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t36 = ((void *)(*out_ecx));
    t37 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t36;
    *out_edx = t37;
    *out_eax = (XI_AT(-36) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, (uint32_t)ebx + 0x10u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t38 = ((void *)(*out_ecx));
    t39 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t38;
    *out_edx = t39;
    *out_eax = (XI_AT(-44) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, 0xefbeddbau, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t40 = ((void *)(*out_ecx));
    t41 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t40;
    *out_edx = t41;
    *out_eax = (XI_AT(-52) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, 0xefbeddbau, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t42 = ((void *)(*out_ecx));
    t43 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t42;
    *out_eax = (XI_AT(-60) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, 0xefbeddbau, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t44 = ((void *)(*out_ecx));
    t45 = arg1->f_58;
    *out_ecx = (uintptr_t)t44;
    *out_edx = t45;
    *out_eax = (XI_AT(-68) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, t45, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t46 = ((void *)(*out_ecx));
    t47 = (uint32_t)(*out_edx);
    t48 = arg1->f_5c;
    *out_ecx = (uintptr_t)t46;
    *out_edx = t47;
    *out_eax = (XI_AT(-76) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, t48, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t49 = ((void *)(*out_ecx));
    t50 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t49;
    *out_edx = t50;
    *out_eax = (XI_AT(-84) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, 0xefbeddbau, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t51 = (uintptr_t)((void *)(*out_ecx));
    t52 = (uint32_t)(*out_edx);
    *out_edx = t52;
    *out_eax = (XI_AT(-28) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, 0xefbeddbau, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t53 = (uint32_t)(*out_edx);
    t54 = arg1->f_68;
    *out_ecx = t54;
    *out_eax = (XI_AT(-36) sqmdDMBWordSave((void *)(*out_ecx), arg2, arg2, in_edi, edx, in_esi, t54, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t55 = ((void *)(*out_ecx));
    t56 = arg1->f_6c;
    *out_ecx = (uintptr_t)t55;
    *out_edx = t56;
    *out_eax = (XI_AT(-44) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, t56, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t57 = ((void *)(*out_ecx));
    t58 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t57;
    *out_edx = t58;
    *out_eax = (XI_AT(-52) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, 0xefbeddbau, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t59 = ((void *)(*out_ecx));
    t60 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t59;
    *out_edx = t60;
    *out_eax = (XI_AT(-60) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, 0xefbeddbau, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t61 = ((void *)(*out_ecx));
    t62 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t61;
    *out_edx = t62;
    *out_eax = (XI_AT(-68) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, 0xefbeddbau, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t63 = (uintptr_t)((void *)(*out_ecx));
    t64 = (uint32_t)(*out_edx);
    t65 = arg1->f_7c;
    *out_edx = t64;
    *out_eax = (XI_AT(-76) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, t65, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t66 = (uint32_t)(*out_edx);
    t67 = arg1->f_80;
    *out_ecx = t67;
    *out_edx = t66;
    *out_eax = (XI_AT(-84) sqmdDMBWordSave((void *)(*out_ecx), arg2, arg2, in_edi, edx, in_esi, t67, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t68 = ((void *)(*out_ecx));
    t69 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t68;
    *out_edx = t69;
    *out_eax = (XI_AT(-28) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, 0xefbeddbau, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t70 = ((void *)(*out_ecx));
    t71 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t70;
    *out_edx = t71;
    *out_eax = (XI_AT(-36) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, 0xefbeddbau, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t72 = ((void *)(*out_ecx));
    t73 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t72;
    *out_eax = (XI_AT(-44) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, 0xefbeddbau, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t74 = ((void *)(*out_ecx));
    t75 = arg1->f_90;
    *out_ecx = (uintptr_t)t74;
    *out_edx = t75;
    *out_eax = (XI_AT(-52) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, t75, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t76 = ((void *)(*out_ecx));
    t77 = (uint32_t)(*out_edx);
    t78 = arg1->f_94;
    *out_ecx = (uintptr_t)t76;
    *out_edx = t77;
    *out_eax = (XI_AT(-60) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, t78, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t79 = ((void *)(*out_ecx));
    t80 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t79;
    *out_edx = t80;
    *out_eax = (XI_AT(-68) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, 0xefbeddbau, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t81 = ((void *)(*out_ecx));
    t82 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t81;
    *out_edx = t82;
    *out_eax = (XI_AT(-76) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, 0xefbeddbau, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t83 = (uintptr_t)((void *)(*out_ecx));
    t84 = (uint32_t)(*out_edx);
    *out_edx = t84;
    *out_eax = (XI_AT(-84) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, 0xefbeddbau, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t85 = (uint32_t)(*out_edx);
    t86 = arg1->f_a4;
    *out_ecx = t86;
    *out_eax = (XI_AT(-28) sqmdDMBWordSave((void *)(*out_ecx), arg2, arg2, in_edi, edx, in_esi, t86, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t87 = ((void *)(*out_ecx));
    t88 = arg1->f_a8;
    *out_ecx = (uintptr_t)t87;
    *out_edx = t88;
    *out_eax = (XI_AT(-36) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, arg2, in_edi, edx, in_esi, t88, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t89 = ((void *)(*out_ecx));
    t90 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t89;
    t91 = ((XI_AT(-40) fn_10313de9(arg2, ebx, in_edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t92 = ((void *)(*out_ecx));
    t93 = (uint32_t)(*out_edx);
    if (((uint32_t)t91 - (uint32_t)ebp) == 0xacu)
    {
        ecx = (uintptr_t)t92;
        edx = t93;
        ebx = (uint32_t)ebx + 0x10u;
        goto L_10285e8c;
    }
    eax = (uint32_t)t91 - (uint32_t)ebp;
    return ((uint32_t)eax) & 0xffffff00u;
L_10285e8c:;
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)((void *)ecx);
    t94 = (XI_AT(-28) sqmdDMBIntListSave(((void *)(*out_ecx)), (struct o_102861e0_1 *)arg1, arg2, (uint32_t)ebp, ebx, in_edi, (uint32_t)edx, in_esi, out_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t95 = ((void *)(*out_ecx));
    t96 = (*out_edx);
    if (((uint8_t)t94) != 0u)
    {
        ecx = (uintptr_t)t95;
        edx = t96;
        goto L_10285e9f;
    }
    eax = t94;
    *out_ebx = in_ebx;
    return (uint32_t)eax;
L_10285e9f:;
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)((void *)ecx);
    t97 = (XI_AT(-28) sqmdDMBTextureSave(0u, ((void *)(*out_ecx)), (struct o_10286b90_2 *)arg1, arg2, ebx, in_edi, edx, in_esi, ebp, ebx, (struct o_10286b90_10 *)in_edi, in_esi, arg2, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t98 = ((void *)(*out_ecx));
    t99 = (*out_edx);
    if (((uint8_t)t97) != 0u)
    {
        ecx = (uintptr_t)t98;
        edx = t99;
        goto L_10285eb2;
    }
    eax = t97;
    *out_ebx = in_ebx;
    return (uint32_t)eax;
L_10285eb2:;
    *out_ecx = (uintptr_t)((void *)ecx);
    t100 = (XI_AT(-28) sqmdDMBShaderSave(((void *)(*out_ecx)), (struct o_10286f00_1 *)arg1, arg2, ebx, in_edi, edx, in_esi, arg2, out_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t101 = ((void *)(*out_ecx));
    t102 = (*out_edx);
    if (((uint8_t)t100) != 0u)
    {
        ecx = (uintptr_t)t101;
        edx = t102;
        goto L_10285ec5;
    }
    eax = t100;
    *out_ebx = in_ebx;
    return (uint32_t)eax;
L_10285ec5:;
    *out_ecx = (uintptr_t)((void *)ecx);
    t103 = (XI_AT(-28) sqmdDMBMatrixSave(((void *)(*out_ecx)), (struct o_10287640_1 *)arg1, arg2, ebx, in_edi, edx, in_esi, arg2, out_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t104 = ((void *)(*out_ecx));
    t105 = (*out_edx);
    if (((uint8_t)t103) != 0u)
    {
        ecx = (uintptr_t)t104;
        edx = t105;
        goto L_10285ed8;
    }
    eax = t103;
    *out_ebx = in_ebx;
    return (uint32_t)eax;
L_10285ed8:;
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)((void *)ecx);
    t106 = (XI_AT(-28) sqmdDMBStringSave(((void *)(*out_ecx)), (struct o_10287740_1 *)arg1, arg2, 0u, ebx, in_edi, edx, in_esi, out_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t107 = (*out_ecx);
    t108 = (uint32_t)(*out_edx);
    if (((uint8_t)t106) != 0u)
    {
        ecx = t107;
        edx = t108;
        goto L_10285eeb;
    }
    eax = t106;
    *out_ebx = in_ebx;
    return (uint32_t)eax;
L_10285eeb:;
    if (g_109a2788 == 0)
    {
        eax = g_109a2788;
    }
    else
    {
        *out_ecx = ecx;
        t109 = ((XI_AT(-24) fn_10313de9(arg2, ebx, in_edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
        t110 = (*out_ecx);
        t111 = (*out_edx);
        *out_ebx = ebx;
        t112 = g_109a2788;
        t113 = fn_10314d95(-36, (*out_ecx), t112, (uintptr_t)(&g_103b7f0c), ebx, in_edi, t111, in_esi, out_eax, out_ecx, out_edx, t112, (uintptr_t)(&g_103b7f0c));
        eax = t113;
    }
    *out_ebx = in_ebx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
    return (uint32_t)eax;
}

#undef fn_10314d95

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBModelSave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) sqmdDMBModelSave((void *)(uintptr_t)(a0), (struct o_10285c80_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
