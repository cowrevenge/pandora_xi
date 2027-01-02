/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eb570 */
#define XI_TYPED
#include "YkWndFriendMain_dtor_101eb570.h"
#include "YkWndFriendMain_CloseFriend_101eb760.h"
#include "YkWndPartySolo1_dtor_101f6870.h"

void YkWndFriendMain_dtor(struct o_101eb570_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    struct o_101450c0_v17 *ecx;
    uintptr_t edx;
    struct o_100013c0_t3 *t1;
    struct o_100013c0_t3 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uint32_t t3;
    struct o_100013c0_t3 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100013c0_t3 *t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_0 = (uintptr_t)c_10339d78;
    if (g_10663688 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_10663688;
        *out_eax = (uintptr_t)ecx->f_0;
        *out_edx = in_edx;
        t1 = ecx->f_0;
        t2 = XI_CALL_AT(-8, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (uint32_t)(*out_edx);
        g_10663688 = 0;
        eax = t2;
        edx = t3;
    }
    if (g_1066368c != 0)
    {
        ecx = g_1066368c;
        *out_eax = eax;
        *out_edx = (uintptr_t)ecx->f_0;
        t4 = ecx->f_0;
        t5 = XI_CALL_AT(-8, (uintptr_t)t4->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t6 = (*out_edx);
        g_1066368c = 0;
        eax = t5;
        edx = t6;
    }
    if (g_10663690 != 0)
    {
        ecx = g_10663690;
        *out_eax = (uintptr_t)ecx->f_0;
        *out_edx = edx;
        t7 = ecx->f_0;
        t8 = XI_CALL_AT(-8, (uintptr_t)t7->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t9 = (*out_edx);
        g_10663690 = 0;
        eax = t8;
        edx = t9;
    }
    if (g_10663694 != 0)
    {
        ecx = g_10663694;
        *out_eax = eax;
        *out_edx = (uintptr_t)ecx->f_0;
        t10 = ecx->f_0;
        t11 = XI_CALL_AT(-8, (uintptr_t)t10->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t12 = (*out_edx);
        g_10663694 = 0;
        eax = t11;
        edx = t12;
    }
    *out_eax = eax;
    *out_edx = edx;
    t13 = (XI_AT(-12) YkWndFriendMain_CloseFriend((*out_eax), out_edx));
    t14 = (*out_edx);
    *out_edx = t14;
    *out_eax = ((XI_AT(0) YkWndPartySolo1_dtor_101f6870(t13, (struct o_101f6870_1 *)self, t14, reg_esi, reg_edi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMain_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YkWndFriendMain_dtor((struct o_101eb570_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
