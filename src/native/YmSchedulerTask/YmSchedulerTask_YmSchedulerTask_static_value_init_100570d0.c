/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100570d0 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_static_value_init_100570d0.h"

/* not converted yet: script_value_free_owned_string */
#ifdef XI_JUDGE32
#include "script_value_free_owned_string_100683d0.h"
#ifdef XI_STACK
#define script_value_free_owned_string(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(script_value_free_owned_string)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define script_value_free_owned_string(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(script_value_free_owned_string)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t script_value_free_owned_string(uintptr_t, uintptr_t, uintptr_t *);
#define script_value_free_owned_string(sp, ...) (script_value_free_owned_string)(__VA_ARGS__)
#endif
uint32_t YmSchedulerTask_YmSchedulerTask_static_value_init(uintptr_t self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    if (g_1047bcb8 & 1u)
    {
        goto L_100570ee;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | g_1047bcb8;
    g_1047bcb8 = (uint8_t)((uint8_t)(ecx | 1u));
    eax = (in_eax & 0xffffff00u) | 1u;
    edx = in_edx;
    esi = (uintptr_t)(((uint32_t *)&g_1047bcf8.p_200));
    edi = 0x40u;
L_10069b9d:;
    *out_eax = eax;
    *out_edx = edx;
    t1 = (uint32_t)script_value_free_owned_string(-12, (uint32_t)esi - 8u, eax, out_edx);
    t2 = (uint32_t)(*out_edx);
    if (edi != 1u)
    {
        eax = t1;
        edx = t2;
        esi = (uint32_t)esi - 8u;
        edi = edi - 1u;
        goto L_10069b9d;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return (uint32_t)eax;
L_100570ee:;
    return (uint32_t)((in_eax & 0xffffff00u) | 1u);
}

#undef script_value_free_owned_string

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_static_value_init(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YmSchedulerTask_YmSchedulerTask_static_value_init((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
