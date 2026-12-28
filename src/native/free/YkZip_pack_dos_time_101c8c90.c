/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8c90 */
#define XI_TYPED
#include "YkZip_pack_dos_time_101c8c90.h"

/* not converted yet: sqLocalTime */
#ifdef XI_JUDGE32
#include "sqLocalTime_101c8d10.h"
#ifdef XI_STACK
#define sqLocalTime(sp, a0, a1, a3, a4, a5, ...) ((uintptr_t)(uint32_t)(sqLocalTime)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define sqLocalTime(sp, a0, a1, a3, a4, a5, ...) ((uintptr_t)(uint32_t)(sqLocalTime)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t sqLocalTime(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define sqLocalTime(sp, ...) (sqLocalTime)(__VA_ARGS__)
#endif
void YkZip_pack_dos_time(void *self, struct o_101c8c90_1 *arg1, uint16_t *arg2, uint16_t *arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_101c8c90_1 *eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_101c8c90_1 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_eax = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((struct o_101c8c90_1 *)sqLocalTime(-8, (uintptr_t)arg1, 0u, (uintptr_t)arg1, out_ecx, out_edx, (uintptr_t)arg1));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        goto L_101c8cf9;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    t4 = eax->f_14;
    t5 = eax->f_10;
    t6 = eax->f_c;
    *arg2 = (uint16_t)((uint16_t)((((t4 + 0x30u) << 9u) | (((t5 * 0x20u) + 0x20u) & 0x1e0u)) | (t6 & 0x1fu)));
    *arg3 = (uint16_t)((uint16_t)((((eax->f_4 & 0x3fu) | (eax->f_8 << 6u)) << 5u) | (((uint32_t)(((int32_t)(eax->f_0 - ((uint32_t)(((int32_t)eax->f_0) >> 0x1fu)))) >> 1u)) & 0x1fu)));
    return;
L_101c8cf9:;
    *arg2 = (uint16_t)0x21u;
    *arg3 = (uint16_t)0u;
    return;
}

#undef sqLocalTime

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_pack_dos_time(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) YkZip_pack_dos_time((void *)(uintptr_t)(a0), (struct o_101c8c90_1 *)(uintptr_t)(a1), (uint16_t *)(uintptr_t)(a2), (uint16_t *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
