/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101791f0 */
#define XI_TYPED
#include "KO_MapLocation_DrawBGModelMIMEWithPointLight_101791f0.h"
#include "KO_MapLocation_DrawBGModelMIME_1000cc00.h"

uintptr_t KO_MapLocation_DrawBGModelMIMEWithPointLight(struct o_101791f0_0 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t1)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t1)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)0u);
    t2 = self->f_39454;
    t3 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *out_edx = t2;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t3)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t3)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t3, (uintptr_t)t2);
    t4 = (uint32_t)(*out_edx);
    t5 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t5)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t5)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t5, (uintptr_t)0x16u, (uintptr_t)2u);
    t6 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t6, (uintptr_t)0u, (uintptr_t)g_10631f20, (uintptr_t)0xcu);
    t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t7)->f_0)->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t7)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t7, (uintptr_t)1u, (uintptr_t)g_10639040, (uintptr_t)0x18u);
    t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *out_eax = t8;
    *out_edx = g_10631f10;
    t9 = g_10631f10;
    t10 = XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t8)->f_0)->f_154, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t8)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)t9, (uintptr_t)0u);
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (XI_AT(-28) KO_MapLocation_DrawBGModelMIME((struct o_1000cc00_0 *)g_1045666c, 0u, 0xcu, 4u, 0u, 0x18u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_DrawBGModelMIMEWithPointLight(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) KO_MapLocation_DrawBGModelMIMEWithPointLight((struct o_101791f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
