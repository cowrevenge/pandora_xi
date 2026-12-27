/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007e0d0 */
#define XI_TYPED
#include "cmdf_COM_ST_ONLINE_1007e0d0.h"

/* not converted yet: system_message_show_formatted */
#ifdef XI_JUDGE32
#include "system_message_show_formatted_100a1ab0.h"
#define system_message_show_formatted(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(system_message_show_formatted)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
extern uintptr_t system_message_show_formatted(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: gcConfSet2 */
#ifdef XI_JUDGE32
#include "gcConfSet2_100e46a0.h"
#define gcConfSet2(a0, a1, a3, a4) ((uintptr_t)(uint32_t)(gcConfSet2)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t gcConfSet2(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: POLSTAT_OnlineStatSet */
#ifdef XI_JUDGE32
#include "POLSTAT_OnlineStatSet_100f7a90.h"
#define POLSTAT_OnlineStatSet(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(POLSTAT_OnlineStatSet)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t POLSTAT_OnlineStatSet(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uint32_t cmdf_COM_ST_ONLINE(void *self, uint32_t arg3, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t l_60;
    uint32_t l_5c;
    uint32_t l_58;
    struct o_101a8150_v19 l_54;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_58 = 0u;
    l_5c = 1u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcConfSet2(1u, 0u, &pnx_callee_eax, out_ecx);
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t3;
        goto L_1007e115;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    l_58 = in_edi;
    l_5c = 0u;
    *out_edx = edx;
    ((uint32_t)POLSTAT_OnlineStatSet(0u, (uint32_t)eax, out_ecx, out_edx));
    t4 = (*out_edx);
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *((uint16_t *)&l_54.p_8) = (uint16_t)0x76u;
    l_60 = (uintptr_t)(&l_54);
    *out_edx = t4;
    system_message_show_formatted(0x0u, (uintptr_t)(&l_54), in_df, in_ebp, edi, edx, in_esi, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t5 = (*out_edx);
    *out_edx = t5;
    return arg3;
L_1007e115:;
    *out_edx = edx;
    return -arg3;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_ST_ONLINE(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) cmdf_COM_ST_ONLINE((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
