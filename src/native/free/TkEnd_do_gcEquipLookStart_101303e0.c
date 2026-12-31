/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101303e0 */
#define XI_TYPED
#include "TkEnd_do_gcEquipLookStart_101303e0.h"

/* not converted yet: gcEquipLookStart */
#ifdef XI_JUDGE32
#include "gcEquipLookStart_100e5290.h"
#ifdef XI_STACK
#define gcEquipLookStart(sp, a0, a2) ((uintptr_t)(uint32_t)(gcEquipLookStart)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2)))
#else
#define gcEquipLookStart(sp, a0, a2) ((uintptr_t)(uint32_t)(gcEquipLookStart)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t gcEquipLookStart(uintptr_t, uintptr_t *);
#define gcEquipLookStart(sp, ...) (gcEquipLookStart)(__VA_ARGS__)
#endif
/* not converted yet: gcEquipLookNext */
#ifdef XI_JUDGE32
#include "gcEquipLookNext_100e52c0.h"
#define gcEquipLookNext(a0) (gcEquipLookNext)((uint32_t *)(uintptr_t)(a0))
#else
extern void gcEquipLookNext(uintptr_t *);
#endif
uint32_t TkEnd_do_gcEquipLookStart(uint32_t ebp, uintptr_t edx, uint32_t esi, uint32_t final_edx, uint32_t final_esi, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c0 (*(struct o_101303e0_buf *)(uintptr_t)(xi_my + (-192)))
#else
    struct o_101303e0_buf l_c0;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t global_ptr = g_105781ac;
    if (global_ptr == 0)
    {
        return in_eax;
    }
    struct o_101303e0_buf *buf = &l_c0;
    for (uint32_t i = 0u; i < 0x30u; ++i)
    {
        buf->a_0[(int32_t)i] = 0u;
    }
    uintptr_t node = (uintptr_t)((struct o_10024a70_8 *)gcEquipLookStart(-208, edx, &pnx_callee_eax));
    uint32_t count = 0u;
    for (; ; )
    {
        if (((struct o_101303e0_v4 *)node) == 0)
        {
            break;
        }
        uint32_t idx = ((struct o_101303e0_v4 *)node)->f_0;
        uintptr_t edx = 0u;
        edx = (uint32_t)edx | ((uint32_t)((struct o_101303e0_v4 *)node)->f_5);
        uint32_t al = (uint32_t)((struct o_101303e0_v4 *)node)->f_4;
        uint32_t off = idx * 3u;
        off = off * 4u;
        *(uint32_t *)&buf->a_4[(int32_t)off] = (uint32_t)edx;
        buf->a_8[(int32_t)off] = (uint8_t)((uint8_t)al);
        node = (uintptr_t)(gcEquipLookNext(&pnx_callee_eax), ((struct o_10024a70_8 *)pnx_callee_eax));
        ++count;
        if (count >= 0x10u)
        {
            break;
        }
    }
    uintptr_t ecx = (uintptr_t)(&buf->a_8[0]);
    uintptr_t eax = (uint32_t)global_ptr + 0xcu;
    uint32_t edi = 0x10u;
    for (; ; )
    {
        uint32_t esi = ((struct o_100e5ac0_v1 *)ecx)[-1].f_0_4;
        uintptr_t edx = ((struct o_101303e0_v21 *)eax)[-1].f_0_4;
        if (((uint32_t)edx) == esi)
        {
            uint32_t dl = (uint32_t)((struct o_101303e0_v21 *)eax)->f_0_1;
            if (dl == ((uint32_t)((struct o_100e5ac0_v1 *)ecx)->f_0_1))
            {
                goto next_entry;
            }
        }
        uint32_t dl = (uint32_t)((struct o_100e5ac0_v1 *)ecx)->f_0_1;
        if (dl == 0u)
        {
            uintptr_t esi_clear = eax - 8u;
            edx = 0u;
            ((struct o_101303e0_v21 *)esi_clear)->f_0_4 = 0u;
            ((struct o_101303e0_v21 *)esi_clear)[1].f_0_4 = 0u;
            ((struct o_101303e0_v21 *)esi_clear)[2].f_0_4 = 0u;
        }
        else
        {
            ((struct o_101303e0_v21 *)eax)->f_0_1 = (uint8_t)((uint8_t)dl);
            dl = (uint32_t)((struct o_101303e0_v21 *)eax)[-2].f_0_1;
            dl |= 1u;
            ((struct o_101303e0_v21 *)eax)[-1].f_0_4 = esi;
            ((struct o_101303e0_v21 *)eax)->f_2_2 = (uint16_t)0u;
            ((struct o_101303e0_v21 *)eax)->f_1_1 = (uint8_t)0u;
            ((struct o_101303e0_v21 *)eax)[-2].f_0_1 = (uint8_t)((uint8_t)dl);
        }
    next_entry:;
        ecx = (uint32_t)ecx + (0xcu);
        eax = (uint32_t)eax + (0xcu);
        final_esi = esi;
        final_edx = (uint32_t)edx;
        --edi;
        if (edi != 0u)
        {
            continue;
        }
        break;
    }
    *out_edx = final_edx;
    (void)final_esi;
    return (uint32_t)global_ptr + 0xccu;
    return (uint32_t)eax;
}

#undef gcEquipLookStart
#undef gcEquipLookNext
#undef l_c0

/* the judge's shim includes this file and calls it with 32-bit words */
#define TkEnd_do_gcEquipLookStart(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) TkEnd_do_gcEquipLookStart((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7)))
