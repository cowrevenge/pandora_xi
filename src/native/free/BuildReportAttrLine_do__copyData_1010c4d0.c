/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010c4d0 */
#define XI_TYPED
#include "BuildReportAttrLine_do__copyData_1010c4d0.h"

/* not converted yet: GNString__copyData */
#ifdef XI_JUDGE32
#include "GNString__copyData_101092c0.h"
#ifdef XI_STACK
#define GNString__copyData(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(GNString__copyData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define GNString__copyData(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(GNString__copyData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t GNString__copyData(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define GNString__copyData(sp, ...) (GNString__copyData)(__VA_ARGS__)
#endif
uint32_t BuildReportAttrLine_do__copyData(uint32_t *self, uintptr_t arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct x_menu_conf1 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    edx = (uintptr_t)(&l_10);
    edi = 0u;
L_1010c4de:;
    if (self[(int32_t)edi] == 0u)
    {
        goto L_1010c506;
    }
    esi = self[(int32_t)edi];
    ecx = 0x1eu;
L_1010c4ea:;
    *((uint8_t *)edx) = (uint8_t)((esi >> ((ecx - 6u) & 0x1fu)) & 0x3fu);
    if (((esi >> ((ecx - 6u) & 0x1fu)) & 0x3fu) == 0u)
    {
        goto L_1010c500;
    }
    eax = ((esi >> ((ecx - 6u) & 0x1fu)) & 0xffffff00u) | ((esi >> ((ecx - 6u) & 0x1fu)) & 0x3fu);
    ecx = ecx - 6u;
    *((uint8_t *)edx) = (uint8_t)((uint8_t)(((uint8_t)eax) + 0x20u));
    if (((int32_t)ecx) > 0)
    {
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_1010c4ea;
    }
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
L_1010c500:;
    if (((int32_t)(edi + 1u)) < 3)
    {
        edi = edi + 1u;
        goto L_1010c4de;
    }
L_1010c506:;
    l_20.f_0 = (uintptr_t)(&l_10);
    *((uint8_t *)edx) = (uint8_t)0u;
    t1 = GNString__copyData(-36, arg1, (uintptr_t)(&l_10), 0u, (uintptr_t)(&l_10), in_ebx, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx);
    return eax;
}

#undef GNString__copyData
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define BuildReportAttrLine_do__copyData(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) BuildReportAttrLine_do__copyData((uint32_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
